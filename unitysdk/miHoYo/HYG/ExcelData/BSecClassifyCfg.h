#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFstClassifyCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x74F6660)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74F7370)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x74F7080)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_GET_DISPLAYID_OFFSET UNITYSDK_OFFSET(0x74F6EB0)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_GET_FSTCLASSIFY_OFFSET UNITYSDK_OFFSET(0x74F6E10)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x74F6880)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_GET_SECID_OFFSET UNITYSDK_OFFSET(0x74F68C0)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x74F7340)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74F7360)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x74F6730)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x74F7350)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x74F6F50)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x74F65A0)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74F6AF0)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x74F67B0)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74F71D0)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x74F6A20)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_TRYGETFIRSTCLASSIFY_OFFSET UNITYSDK_OFFSET(0x74F6C60)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74F7700)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x74F6960)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x74F7440)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSecClassifyCfg_TypeDefinitionIndex = 37866;

	struct alignas(4) BSecClassifyCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSecClassifyCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSecClassifyCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSecClassifyCfg, ::miHoYo::HYG::ExcelData::BSecClassifyCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_GET_NAME_OFFSET))(this);
		}

		::System::UInt32 get_secid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_GET_SECID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSecClassifyCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSecClassifyCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSecClassifyCfg, ::miHoYo::HYG::ExcelData::BSecClassifyCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSecClassifyCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSecClassifyCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSecClassifyCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSecClassifyCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean TryGetFirstClassify(::miHoYo::HYG::ExcelData::BFstClassifyCfg& A21B714CF81F4F99)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ExcelData::BFstClassifyCfg&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_TRYGETFIRSTCLASSIFY_OFFSET))(this, A21B714CF81F4F99);
		}

		::System::UInt32 get_fstclassify()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_GET_FSTCLASSIFY_OFFSET))(this);
		}

		::System::UInt32 get_displayid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_GET_DISPLAYID_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSecClassifyCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSecClassifyCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSecClassifyCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSecClassifyCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSecClassifyCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B1570D346CD69924, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSecClassifyCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B1570D346CD69924, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BSecClassifyCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSecClassifyCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
