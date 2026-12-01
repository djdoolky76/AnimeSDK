#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine::AI { class NavMeshQueryAsyncOperation; }

#define FEFBGDKAOMI_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x17EBCA60)
#define FEFBGDKAOMI_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x17EBC980)
#define FEFBGDKAOMI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17EBC910)
#define FEFBGDKAOMI__CCTOR_OFFSET UNITYSDK_OFFSET(0x17EBC970)
#define FEFBGDKAOMI__CTOR_OFFSET UNITYSDK_OFFSET(0x17EBC960)

inline static constexpr unsigned int FEFBGDKAOMI_TypeDefinitionIndex = 50342;

class FEFBGDKAOMI : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_EOOFOGILJJO()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FEFBGDKAOMI_TypeDefinitionIndex)->GetStaticField(0x13A50);
	}
	::System::Threading::CancellationTokenSource* CLDIACPFOJP; // 0x10
	::UnityEngine::AI::NavMeshQueryAsyncOperation* EJGHMKIAPII; // 0x18
	::System::Int32 JNLKHNMEPEO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEFBGDKAOMI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FEFBGDKAOMI__CCTOR_OFFSET))();
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEFBGDKAOMI_TOSTRING_OFFSET))(this);
	}

	static ::FEFBGDKAOMI* FMPEKGHEDAM()
	{
		return ((::FEFBGDKAOMI*(*)())((::PBYTE)hIl2Cpp + FEFBGDKAOMI_FMPEKGHEDAM_OFFSET))();
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEFBGDKAOMI_BAFJFFOCDAC_OFFSET))(this);
	}
};
