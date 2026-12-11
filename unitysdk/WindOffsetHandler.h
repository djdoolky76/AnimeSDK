#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class WindZone; }

#define WINDOFFSETHANDLER_CLEARWINDZONE_OFFSET UNITYSDK_OFFSET(0x14EC9E20)
#define WINDOFFSETHANDLER_SETWINDOFFSET_OFFSET UNITYSDK_OFFSET(0x14EC9D80)
#define WINDOFFSETHANDLER_SETWINDZONE_OFFSET UNITYSDK_OFFSET(0x14EC9D20)
#define WINDOFFSETHANDLER_UPDATEWINDOFFSET_OFFSET UNITYSDK_OFFSET(0x14EC9E70)
#define WINDOFFSETHANDLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EC9DF0)

inline static constexpr unsigned int WindOffsetHandler_TypeDefinitionIndex = 48300;

class WindOffsetHandler : public ::System::Object
{
public:
	static ::UnityEngine::WindZone** StaticGet_windZone()
	{
		return (::UnityEngine::WindZone**)Il2CppClass::FromTypeDefinitionIndex(WindOffsetHandler_TypeDefinitionIndex)->GetStaticField(0x29278, 2);
	}
	static ::UnityEngine::Vector3* StaticGet_position()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(WindOffsetHandler_TypeDefinitionIndex)->GetStaticField(0xB3A4, 1);
	}
	static ::System::Int32* StaticGet_lastUpdateFrame()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(WindOffsetHandler_TypeDefinitionIndex)->GetStaticField(0xB3B0, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + WINDOFFSETHANDLER__CCTOR_OFFSET))();
	}

	static ::System::Void SetWindZone(::UnityEngine::WindZone* A515C0CD89D5E9FE)
	{
		return ((::System::Void(*)(::UnityEngine::WindZone*))((::PBYTE)hIl2Cpp + WINDOFFSETHANDLER_SETWINDZONE_OFFSET))(A515C0CD89D5E9FE);
	}

	static ::System::Void SetWindOffset(::UnityEngine::Vector3 E9B0D312D0999C8E)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + WINDOFFSETHANDLER_SETWINDOFFSET_OFFSET))(E9B0D312D0999C8E);
	}

	static ::System::Void ClearWindZone()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + WINDOFFSETHANDLER_CLEARWINDZONE_OFFSET))();
	}

	static ::System::Void UpdateWindOffset(::UnityEngine::Vector3 EF9A620EAB4C4AEE)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + WINDOFFSETHANDLER_UPDATEWINDOFFSET_OFFSET))(EF9A620EAB4C4AEE);
	}
};
