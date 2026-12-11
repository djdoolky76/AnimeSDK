#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGREPMAP_BUILDFROM_OFFSET UNITYSDK_OFFSET(0xD498AC0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGREPMAP_COMPUTEFINGERPRINT_OFFSET UNITYSDK_OFFSET(0xD4986A0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGREPMAP_DECODEFROMREP_OFFSET UNITYSDK_OFFSET(0xD498880)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGREPMAP_ENCODEFORREP_OFFSET UNITYSDK_OFFSET(0xD499340)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGREPMAP_FROMINDEX_OFFSET UNITYSDK_OFFSET(0xD498950)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGREPMAP_GETTABLEFINGERPRINT_OFFSET UNITYSDK_OFFSET(0xD498F70)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGREPMAP_LOADFROMTABLE_OFFSET UNITYSDK_OFFSET(0xD499430)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGREPMAP_TOINDEX_OFFSET UNITYSDK_OFFSET(0xD499020)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGREPMAP_TRYGETINDEX_OFFSET UNITYSDK_OFFSET(0xD498E30)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGREPMAP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD499180)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTagRepMap_TypeDefinitionIndex = 18664;

	class GameplayTagRepMap : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet__tableIds()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GameplayTagRepMap_TypeDefinitionIndex)->GetStaticField(0x10CE0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>** StaticGet__tagIdToIndex()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GameplayTagRepMap_TypeDefinitionIndex)->GetStaticField(0x10CE8, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::UInt32>** StaticGet__warnedBadIndex()
		{
			return (::System::Collections::Generic::HashSet_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GameplayTagRepMap_TypeDefinitionIndex)->GetStaticField(0x10CF0, 2);
		}
		static ::Il2CppArray<::System::UInt32>** StaticGet__indexToTagId()
		{
			return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GameplayTagRepMap_TypeDefinitionIndex)->GetStaticField(0x10CF8, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::UInt32>** StaticGet__warnedUnknownId()
		{
			return (::System::Collections::Generic::HashSet_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GameplayTagRepMap_TypeDefinitionIndex)->GetStaticField(0x10D00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGREPMAP__CCTOR_OFFSET))();
		}

		static ::System::UInt32 ComputeFingerprint(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* B2221EADDA85B2C3)
		{
			return ((::System::UInt32(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGREPMAP_COMPUTEFINGERPRINT_OFFSET))(B2221EADDA85B2C3);
		}

		static ::System::UInt32 DecodeFromRep(::System::UInt64 EA22924C70403BEB)
		{
			return ((::System::UInt32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGREPMAP_DECODEFROMREP_OFFSET))(EA22924C70403BEB);
		}

		static ::System::Void BuildFrom(::System::Collections::Generic::List_1<::System::UInt32>* BB41C2C69798D61F)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGREPMAP_BUILDFROM_OFFSET))(BB41C2C69798D61F);
		}

		static ::System::Boolean TryGetIndex(::System::UInt32 FB421A126CA35979, ::System::UInt32& A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGREPMAP_TRYGETINDEX_OFFSET))(FB421A126CA35979, A49D34EC4D431153);
		}

		static ::System::UInt32 GetTableFingerprint()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGREPMAP_GETTABLEFINGERPRINT_OFFSET))();
		}

		static ::System::UInt32 ToIndex(::System::UInt32 FB421A126CA35979)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGREPMAP_TOINDEX_OFFSET))(FB421A126CA35979);
		}

		static ::System::UInt64 EncodeForRep(::System::UInt32 FB421A126CA35979)
		{
			return ((::System::UInt64(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGREPMAP_ENCODEFORREP_OFFSET))(FB421A126CA35979);
		}

		static ::System::Void LoadFromTable(::System::Collections::Generic::List_1<::System::UInt32>* FF3C59E16E268368, ::System::UInt32 EFFF91F93E58D207)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGREPMAP_LOADFROMTABLE_OFFSET))(FF3C59E16E268368, EFFF91F93E58D207);
		}

		static ::System::UInt32 FromIndex(::System::UInt32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGREPMAP_FROMINDEX_OFFSET))(A49D34EC4D431153);
		}
	};
}
