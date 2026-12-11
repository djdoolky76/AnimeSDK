#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D5C5C0)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D5B3B0)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7D5B120)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET_ATTRIBVALUE_OFFSET UNITYSDK_OFFSET(0x7D5C860)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET_COLORID2CFGID_OFFSET UNITYSDK_OFFSET(0x7D5B8D0)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET_COLORID_OFFSET UNITYSDK_OFFSET(0x7D5B080)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET_DEFAULEUNLOCK_OFFSET UNITYSDK_OFFSET(0x7D5C900)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7D5B270)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET_STYLEID2CFGID_OFFSET UNITYSDK_OFFSET(0x7D5CAB0)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET_STYLEID_OFFSET UNITYSDK_OFFSET(0x7D5C7C0)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET_UNLOCKCARDASSET_OFFSET UNITYSDK_OFFSET(0x7D5C9A0)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET_UNLOCKTYPE_OFFSET UNITYSDK_OFFSET(0x7D5B310)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D5CAD0)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D5C150)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D5C540)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D5CC70)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_INITIDMAP_OFFSET UNITYSDK_OFFSET(0x7D5B8F0)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D5CC80)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D5CBA0)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D5C9E0)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D5C3D0)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_TRYGETCFGBYCOLORIDORSTYLEID_OFFSET UNITYSDK_OFFSET(0x7D5C160)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_UNLOCKCARDASSET_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D5C690)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_UNLOCKCARDASSET_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7D5CAE0)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D5B740)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7D5C310)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7D5B480)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFaceUnlockCfg_TypeDefinitionIndex = 39008;

	struct alignas(4) BFaceUnlockCfg
	{
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>** StaticGet__styleId2CfgId()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(BFaceUnlockCfg_TypeDefinitionIndex)->GetStaticField(0x1F858, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>** StaticGet__colorId2CfgId()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(BFaceUnlockCfg_TypeDefinitionIndex)->GetStaticField(0x1F860, 2);
		}
		static ::System::Boolean* StaticGet__isInitialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BFaceUnlockCfg_TypeDefinitionIndex)->GetStaticField(0x9744, 1);
		}
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_colorid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET_COLORID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_unlocktype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET_UNLOCKTYPE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFaceUnlockCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFaceUnlockCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* get_ColorId2CfgId()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET_COLORID2CFGID_OFFSET))();
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean TryGetCfgByColorIdOrStyleId(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::ExcelData::BFaceUnlockCfg& A9FF222B598023D1)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::ExcelData::BFaceUnlockCfg&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_TRYGETCFGBYCOLORIDORSTYLEID_OFFSET))(F91819856C862CCF, A9FF222B598023D1);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BFaceUnlockCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFaceUnlockCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFaceUnlockCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFaceUnlockCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFaceUnlockCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFaceUnlockCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean unlockcardasset_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_UNLOCKCARDASSET_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_styleid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET_STYLEID_OFFSET))(this);
		}

		::System::UInt32 get_attribvalue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET_ATTRIBVALUE_OFFSET))(this);
		}

		::System::UInt32 get_defauleunlock()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET_DEFAULEUNLOCK_OFFSET))(this);
		}

		::System::String* get_unlockcardasset()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET_UNLOCKCARDASSET_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFaceUnlockCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFaceUnlockCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFaceUnlockCfg, ::miHoYo::HYG::ExcelData::BFaceUnlockCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* get_StyleId2CfgId()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET_STYLEID2CFGID_OFFSET))();
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean unlockcardasset_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_UNLOCKCARDASSET_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFaceUnlockCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFaceUnlockCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFaceUnlockCfg, ::miHoYo::HYG::ExcelData::BFaceUnlockCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET___INVALID_OFFSET))(this);
		}

		static ::System::Void InitIdMap()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_INITIDMAP_OFFSET))();
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFaceUnlockCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFaceUnlockCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFaceUnlockCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFaceUnlockCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
