#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/CodexDataType.h"
#include "unitysdk/miHoYo/HYG/CodexPackageDataBase.h"

namespace Proto { class CodexData; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_CODEXPLANTPACKAGEDATA_BUILDPACKAGEITEMIDS_OFFSET UNITYSDK_OFFSET(0xA885000)
#define MIHOYO_HYG_CODEXPLANTPACKAGEDATA_BUILDSETIDCACHE_OFFSET UNITYSDK_OFFSET(0xA884A40)
#define MIHOYO_HYG_CODEXPLANTPACKAGEDATA_GETPACKAGEPLANTIDS_OFFSET UNITYSDK_OFFSET(0xA884500)
#define MIHOYO_HYG_CODEXPLANTPACKAGEDATA_GET_SETIDTOPLANTIDS_OFFSET UNITYSDK_OFFSET(0xA884A10)
#define MIHOYO_HYG_CODEXPLANTPACKAGEDATA_GET_SUBTYPE_OFFSET UNITYSDK_OFFSET(0xA885270)
#define MIHOYO_HYG_CODEXPLANTPACKAGEDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xA885280)
#define MIHOYO_HYG_CODEXPLANTPACKAGEDATA_INVALIDATECACHE_OFFSET UNITYSDK_OFFSET(0xA885290)
#define MIHOYO_HYG_CODEXPLANTPACKAGEDATA_RESOLVESUBTYPE_OFFSET UNITYSDK_OFFSET(0xA8850A0)
#define MIHOYO_HYG_CODEXPLANTPACKAGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA885240)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexPlantPackageData_TypeDefinitionIndex = 3352;

	class CodexPlantPackageData : public ::miHoYo::HYG::CodexPackageDataBase
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>** StaticGet__setIdToPlantIds()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>**)Il2CppClass::FromTypeDefinitionIndex(CodexPlantPackageData_TypeDefinitionIndex)->GetStaticField(0xA9C8, 2);
		}
		::System::UInt32 _subType; // 0x58

		::System::Void _ctor(::Proto::CodexData* F8CB083141D22190)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTPACKAGEDATA__CTOR_OFFSET))(this, F8CB083141D22190);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetPackagePlantIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTPACKAGEDATA_GETPACKAGEPLANTIDS_OFFSET))(this);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* BuildSetIdCache()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTPACKAGEDATA_BUILDSETIDCACHE_OFFSET))();
		}

		::System::Collections::Generic::List_1<::System::UInt32>* BuildPackageItemIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTPACKAGEDATA_BUILDPACKAGEITEMIDS_OFFSET))(this);
		}

		::System::UInt32 ResolveSubType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTPACKAGEDATA_RESOLVESUBTYPE_OFFSET))(this);
		}

		::System::UInt32 get_SubType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTPACKAGEDATA_GET_SUBTYPE_OFFSET))(this);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* get_SetIdToPlantIds()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTPACKAGEDATA_GET_SETIDTOPLANTIDS_OFFSET))();
		}

		::miHoYo::HYG::CodexDataType get_Type()
		{
			return ((::miHoYo::HYG::CodexDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTPACKAGEDATA_GET_TYPE_OFFSET))(this);
		}

		static ::System::Void InvalidateCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTPACKAGEDATA_INVALIDATECACHE_OFFSET))();
		}
	};
}
