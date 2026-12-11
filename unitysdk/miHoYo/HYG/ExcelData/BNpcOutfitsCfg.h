#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcFstClassifyCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcThidClassifyCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_ASSETPATH1_EQUALS_OFFSET UNITYSDK_OFFSET(0x7361C70)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_ASSETPATH1_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x73628C0)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_ASSETTPATH2_EQUALS_OFFSET UNITYSDK_OFFSET(0x7361F10)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_ASSETTPATH2_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7361590)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_ASSETTPATH3_EQUALS_OFFSET UNITYSDK_OFFSET(0x7361300)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_ASSETTPATH3_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x73614D0)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7361BA0)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GETASSETPATHWITHTYPE_OFFSET UNITYSDK_OFFSET(0x73621B0)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x73610D0)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x73611B0)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET_ASSETPATH1_OFFSET UNITYSDK_OFFSET(0x7360C20)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET_ASSETTPATH2_OFFSET UNITYSDK_OFFSET(0x7361B50)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET_ASSETTPATH3_OFFSET UNITYSDK_OFFSET(0x7360C60)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET_CANNPCDRESSTEMPORARILY_OFFSET UNITYSDK_OFFSET(0x7361430)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET_IDCFG_OFFSET UNITYSDK_OFFSET(0x7360F50)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7361030)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7362590)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x7361650)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET_PLAYERCLOTHID_OFFSET UNITYSDK_OFFSET(0x7360CA0)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET_THIRDCLASSIFYID_OFFSET UNITYSDK_OFFSET(0x73624F0)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x73611A0)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7361B40)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7360E00)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7361B90)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7362040)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7360B50)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7361DA0)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7360E80)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_TRYGETFIRSTCLASSIFY_OFFSET UNITYSDK_OFFSET(0x7362620)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_TRYGETTHIRDCLASSIFY_OFFSET UNITYSDK_OFFSET(0x7362710)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x73619B0)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7360D40)
#define MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x73616F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcOutfitsCfg_TypeDefinitionIndex = 27278;

	struct alignas(4) BNpcOutfitsCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcOutfitsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcOutfitsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcOutfitsCfg, ::miHoYo::HYG::ExcelData::BNpcOutfitsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_assetpath1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET_ASSETPATH1_OFFSET))(this);
		}

		::System::String* get_assettpath3()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET_ASSETTPATH3_OFFSET))(this);
		}

		::System::UInt32 get_playerclothid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET_PLAYERCLOTHID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcOutfitsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcOutfitsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcOutfitsCfg, ::miHoYo::HYG::ExcelData::BNpcOutfitsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BIdCfg get_idCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET_IDCFG_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean assettpath3_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_ASSETTPATH3_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get_cannpcdresstemporarily()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET_CANNPCDRESSTEMPORARILY_OFFSET))(this);
		}

		::System::Boolean assettpath3_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_ASSETTPATH3_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean assettpath2_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_ASSETTPATH2_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET_NPCID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcOutfitsCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcOutfitsCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_assettpath2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET_ASSETTPATH2_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcOutfitsCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcOutfitsCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean assetpath1_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_ASSETPATH1_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcOutfitsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcOutfitsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcOutfitsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcOutfitsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean assettpath2_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_ASSETTPATH2_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcOutfitsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcOutfitsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcOutfitsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcOutfitsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* GetAssetPathWithType(::System::String* F001312809ED3B48)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GETASSETPATHWITHTYPE_OFFSET))(this, F001312809ED3B48);
		}

		::System::UInt32 get_thirdclassifyid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET_THIRDCLASSIFYID_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean TryGetFirstClassify(::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg& A21B714CF81F4F99)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_TRYGETFIRSTCLASSIFY_OFFSET))(this, A21B714CF81F4F99);
		}

		::System::Boolean assetpath1_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_ASSETPATH1_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean TryGetThirdClassify(::System::UInt32 E19B4D6AD433D1C6, ::miHoYo::HYG::ExcelData::BNpcThidClassifyCfg& A7E46C8F7A5ABFD8)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::ExcelData::BNpcThidClassifyCfg&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCOUTFITSCFG_TRYGETTHIRDCLASSIFY_OFFSET))(this, E19B4D6AD433D1C6, A7E46C8F7A5ABFD8);
		}
	};
}
