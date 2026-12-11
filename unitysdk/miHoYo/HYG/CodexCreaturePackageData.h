#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/CodexDataType.h"
#include "unitysdk/miHoYo/HYG/CodexPackageDataBase.h"

namespace Proto { class CodexData; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_CODEXCREATUREPACKAGEDATA_BUILDPACKAGEITEMIDS_OFFSET UNITYSDK_OFFSET(0x8E807D0)
#define MIHOYO_HYG_CODEXCREATUREPACKAGEDATA_BUILDSETIDCACHE_OFFSET UNITYSDK_OFFSET(0x8E81000)
#define MIHOYO_HYG_CODEXCREATUREPACKAGEDATA_GETPACKAGECREATUREIDS_OFFSET UNITYSDK_OFFSET(0x8E80870)
#define MIHOYO_HYG_CODEXCREATUREPACKAGEDATA_GET_SETIDTOCREATUREIDS_OFFSET UNITYSDK_OFFSET(0x8E80FD0)
#define MIHOYO_HYG_CODEXCREATUREPACKAGEDATA_GET_SUBTYPE_OFFSET UNITYSDK_OFFSET(0x8E80FC0)
#define MIHOYO_HYG_CODEXCREATUREPACKAGEDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x8E807C0)
#define MIHOYO_HYG_CODEXCREATUREPACKAGEDATA_INVALIDATECACHE_OFFSET UNITYSDK_OFFSET(0x8E815B0)
#define MIHOYO_HYG_CODEXCREATUREPACKAGEDATA_RESOLVESUBTYPE_OFFSET UNITYSDK_OFFSET(0x8E80DB0)
#define MIHOYO_HYG_CODEXCREATUREPACKAGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8E80D80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexCreaturePackageData_TypeDefinitionIndex = 21616;

	class CodexCreaturePackageData : public ::miHoYo::HYG::CodexPackageDataBase
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>** StaticGet__setIdToCreatureIds()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>**)Il2CppClass::FromTypeDefinitionIndex(CodexCreaturePackageData_TypeDefinitionIndex)->GetStaticField(0x7E88, 2);
		}
		::System::UInt32 _subType; // 0x58

		::System::Void _ctor(::Proto::CodexData* F8CB083141D22190)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREPACKAGEDATA__CTOR_OFFSET))(this, F8CB083141D22190);
		}

		::miHoYo::HYG::CodexDataType get_Type()
		{
			return ((::miHoYo::HYG::CodexDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREPACKAGEDATA_GET_TYPE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* BuildPackageItemIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREPACKAGEDATA_BUILDPACKAGEITEMIDS_OFFSET))(this);
		}

		::System::UInt32 get_SubType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREPACKAGEDATA_GET_SUBTYPE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetPackageCreatureIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREPACKAGEDATA_GETPACKAGECREATUREIDS_OFFSET))(this);
		}

		::System::UInt32 ResolveSubType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREPACKAGEDATA_RESOLVESUBTYPE_OFFSET))(this);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* BuildSetIdCache()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREPACKAGEDATA_BUILDSETIDCACHE_OFFSET))();
		}

		static ::System::Void InvalidateCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREPACKAGEDATA_INVALIDATECACHE_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* get_SetIdToCreatureIds()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREPACKAGEDATA_GET_SETIDTOCREATUREIDS_OFFSET))();
		}
	};
}
