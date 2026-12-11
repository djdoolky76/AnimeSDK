#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DDB630)
#define MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GETHAIRDECORKEY_OFFSET UNITYSDK_OFFSET(0x6DDB170)
#define MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6DDA140)
#define MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6DDAD80)
#define MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GET_HAIRDECORTYPELOOKUP_OFFSET UNITYSDK_OFFSET(0x6DDA2F0)
#define MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6DD9BA0)
#define MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GET_TYPE150213_OFFSET UNITYSDK_OFFSET(0x6DD9C40)
#define MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GET_TYPE150214_OFFSET UNITYSDK_OFFSET(0x6DDB410)
#define MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6DDB620)
#define MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6DDA210)
#define MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6DDB390)
#define MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6DDA130)
#define MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_INITHAIRDECORTYPELOOKUP_OFFSET UNITYSDK_OFFSET(0x6DDA320)
#define MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DDB4B0)
#define MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6DDACB0)
#define MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DDB220)
#define MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6DDA220)
#define MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_TRYGETHAIRDECORTYPE_OFFSET UNITYSDK_OFFSET(0x6DDAF90)
#define MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6DD9FA0)
#define MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6DDAED0)
#define MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6DD9CE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHairFeatureCfg_TypeDefinitionIndex = 27055;

	struct alignas(4) BHairFeatureCfg
	{
		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>** StaticGet__hairDecorTypeLookUp()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(BHairFeatureCfg_TypeDefinitionIndex)->GetStaticField(0x1B050, 2);
		}
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_type150213()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GET_TYPE150213_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BHairFeatureCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BHairFeatureCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHairFeatureCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHairFeatureCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHairFeatureCfg, ::miHoYo::HYG::ExcelData::BHairFeatureCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* get_HairDecorTypeLookUp()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GET_HAIRDECORTYPELOOKUP_OFFSET))();
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHairFeatureCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHairFeatureCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHairFeatureCfg, ::miHoYo::HYG::ExcelData::BHairFeatureCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BHairFeatureCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHairFeatureCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		static ::System::Boolean TryGetHairDecorType(::System::UInt32 E102B477FD3D07D5, ::System::UInt32 BE1A7095AC64464D, ::System::UInt32& B8F0FC8E2FDDE7D0)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_TRYGETHAIRDECORTYPE_OFFSET))(E102B477FD3D07D5, BE1A7095AC64464D, B8F0FC8E2FDDE7D0);
		}

		static ::System::Void InitHairDecorTypeLookUp()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_INITHAIRDECORTYPELOOKUP_OFFSET))();
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHairFeatureCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHairFeatureCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHairFeatureCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHairFeatureCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_type150214()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GET_TYPE150214_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHairFeatureCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHairFeatureCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHairFeatureCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHairFeatureCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::System::UInt64 GetHairDecorKey(::System::UInt32 E102B477FD3D07D5, ::System::UInt32 BE1A7095AC64464D)
		{
			return ((::System::UInt64(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRFEATURECFG_GETHAIRDECORKEY_OFFSET))(E102B477FD3D07D5, BE1A7095AC64464D);
		}
	};
}
