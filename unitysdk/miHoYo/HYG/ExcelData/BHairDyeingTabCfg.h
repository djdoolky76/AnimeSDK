#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_ATL_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E5C100)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_ATL_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7E5B2B0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E5BB00)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E5B900)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7E5B000)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_GET_ATL_OFFSET UNITYSDK_OFFSET(0x7E5B1F0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7E5B150)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_GET_TAB_OFFSET UNITYSDK_OFFSET(0x7E5B670)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E5BE20)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E5C0F0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E5B230)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E5B6B0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E5B6C0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E5B500)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E5B790)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E5B370)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_TAB_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E5B9D0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_TAB_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7E5B440)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E5BC90)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7E5BBD0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7E5BE30)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHairDyeingTabCfg_TypeDefinitionIndex = 27419;

	struct alignas(4) BHairDyeingTabCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_atl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_GET_ATL_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean atl_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_ATL_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHairDyeingTabCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHairDyeingTabCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHairDyeingTabCfg, ::miHoYo::HYG::ExcelData::BHairDyeingTabCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean tab_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_TAB_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHairDyeingTabCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHairDyeingTabCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHairDyeingTabCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHairDyeingTabCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_tab()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_GET_TAB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHairDyeingTabCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHairDyeingTabCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHairDyeingTabCfg, ::miHoYo::HYG::ExcelData::BHairDyeingTabCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHairDyeingTabCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHairDyeingTabCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHairDyeingTabCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHairDyeingTabCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean tab_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_TAB_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BHairDyeingTabCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHairDyeingTabCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BHairDyeingTabCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BHairDyeingTabCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean atl_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_ATL_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFG_GET_ID_OFFSET))(this);
		}
	};
}
