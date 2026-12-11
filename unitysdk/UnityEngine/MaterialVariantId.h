#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define UNITYENGINE_MATERIALVARIANTID_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1503E450)
#define UNITYENGINE_MATERIALVARIANTID_EQUALS_OFFSET UNITYSDK_OFFSET(0x1503E410)
#define UNITYENGINE_MATERIALVARIANTID_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1503E400)
#define UNITYENGINE_MATERIALVARIANTID_GET_ISNULL_OFFSET UNITYSDK_OFFSET(0x1503E3F0)
#define UNITYENGINE_MATERIALVARIANTID__CCTOR_OFFSET UNITYSDK_OFFSET(0x1503E460)

namespace UnityEngine
{
	inline static constexpr unsigned int MaterialVariantId_TypeDefinitionIndex = 52099;

	struct alignas(4) MaterialVariantId
	{
		static ::UnityEngine::MaterialVariantId* StaticGet_Null()
		{
			return (::UnityEngine::MaterialVariantId*)Il2CppClass::FromTypeDefinitionIndex(MaterialVariantId_TypeDefinitionIndex)->GetStaticField(0x7A4, 1);
		}
		::System::Int32 value; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALVARIANTID__CCTOR_OFFSET))();
		}

		::System::Boolean get_IsNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALVARIANTID_GET_ISNULL_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALVARIANTID_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALVARIANTID_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::MaterialVariantId F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::MaterialVariantId))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALVARIANTID_EQUALS_1_OFFSET))(this, F16C4ECA8B1113D9);
		}
		*/
	};
}
