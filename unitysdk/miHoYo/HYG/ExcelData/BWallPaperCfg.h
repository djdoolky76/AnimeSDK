#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_ASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x63174E0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_ASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6317220)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_CELLASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6318770)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_CELLASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x63172E0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_COMPONENTASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x63183A0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_COMPONENTASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6318970)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_CORRIDORASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x63184D0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_CORRIDORASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6317420)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6317F20)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63182D0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6317D00)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x63173E0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_AV_OFFSET UNITYSDK_OFFSET(0x6317C60)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_BVOFFSET_OFFSET UNITYSDK_OFFSET(0x6318A30)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_CELLASSETPATH_OFFSET UNITYSDK_OFFSET(0x6317980)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_COMPONENTASSETPATH_OFFSET UNITYSDK_OFFSET(0x63173A0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_CORRIDORASSETPATH_OFFSET UNITYSDK_OFFSET(0x6318AE0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_CV_OFFSET UNITYSDK_OFFSET(0x63178E0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_IDCFG_OFFSET UNITYSDK_OFFSET(0x63179C0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x63170E0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6316FF0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x6316F50)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_TILINGSCALE_OFFSET UNITYSDK_OFFSET(0x6317180)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6317FF0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6318000)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6317860)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6318AD0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63188A0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6317AF0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6318600)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6317E50)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6317610)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG___INIT_OFFSET UNITYSDK_OFFSET(0x63177A0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6318010)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BWallPaperCfg_TypeDefinitionIndex = 28954;

	struct alignas(4) BWallPaperCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Single get_scale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_SCALE_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_NAME_OFFSET))(this);
		}

		::System::Single get_tilingscale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_TILINGSCALE_OFFSET))(this);
		}

		::System::Boolean assetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_ASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean cellassetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_CELLASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_componentassetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_COMPONENTASSETPATH_OFFSET))(this);
		}

		::System::String* get_assetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_ASSETPATH_OFFSET))(this);
		}

		::System::Boolean corridorassetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_CORRIDORASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean assetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_ASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BWallPaperCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BWallPaperCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_cv()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_CV_OFFSET))(this);
		}

		::System::String* get_cellassetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_CELLASSETPATH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BIdCfg get_idCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_IDCFG_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BWallPaperCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWallPaperCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWallPaperCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWallPaperCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_av()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_AV_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BWallPaperCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWallPaperCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWallPaperCfg, ::miHoYo::HYG::ExcelData::BWallPaperCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BWallPaperCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BWallPaperCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean componentassetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_COMPONENTASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean corridorassetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_CORRIDORASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BWallPaperCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWallPaperCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWallPaperCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWallPaperCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean cellassetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_CELLASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BWallPaperCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWallPaperCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWallPaperCfg, ::miHoYo::HYG::ExcelData::BWallPaperCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean componentassetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_COMPONENTASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get_bvoffset()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_BVOFFSET_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_corridorassetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERCFG_GET_CORRIDORASSETPATH_OFFSET))(this);
		}
	};
}
