#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

class CardAtlasConfig;
class CardMaterialFactory;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Material; }

#define CARDDATABASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB2D62C0)
#define CARDDATABASE_ENSUREINITIALIZED_OFFSET UNITYSDK_OFFSET(0xB2D6440)
#define CARDDATABASE_GETMATERIAL_1_OFFSET UNITYSDK_OFFSET(0xB2D6680)
#define CARDDATABASE_GETMATERIAL_2_OFFSET UNITYSDK_OFFSET(0xB2D69B0)
#define CARDDATABASE_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0xB2D6370)
#define CARDDATABASE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB2D6860)
#define CARDDATABASE__CTOR_OFFSET UNITYSDK_OFFSET(0xB2D6290)

inline static constexpr unsigned int CardDatabase_TypeDefinitionIndex = 6993;

class CardDatabase : public ::UnityEngine::ScriptableObject
{
public:
	::CardAtlasConfig* atlasConfig; // 0x18
	::Il2CppArray<::System::Object*>* cards; // 0x20
	::CardMaterialFactory* _factory; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* _idLookup; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CARDDATABASE__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CARDDATABASE_DISPOSE_OFFSET))(this);
	}

	::UnityEngine::Material* GetMaterial(::System::Int32 EA3FE25ABC9C1D70, ::System::Int32 E6AF9902EBA9BD0A)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CARDDATABASE_GETMATERIAL_OFFSET))(this, EA3FE25ABC9C1D70, E6AF9902EBA9BD0A);
	}

	::UnityEngine::Material* GetMaterial_1(::System::Int32 A49D34EC4D431153)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CARDDATABASE_GETMATERIAL_1_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CARDDATABASE_ONDISABLE_OFFSET))(this);
	}

	::UnityEngine::Material* GetMaterial_2(::System::String* ECF7EB220CB79792)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CARDDATABASE_GETMATERIAL_2_OFFSET))(this, ECF7EB220CB79792);
	}

	::System::Void EnsureInitialized()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CARDDATABASE_ENSUREINITIALIZED_OFFSET))(this);
	}
};
