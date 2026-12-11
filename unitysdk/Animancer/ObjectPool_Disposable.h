#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class GUIContent; }

#define ANIMANCER_OBJECTPOOL_DISPOSABLE_ACQUIRECONTENT_OFFSET UNITYSDK_OFFSET(0x61B1D40)

namespace Animancer
{
	inline static constexpr unsigned int ObjectPool_Disposable_TypeDefinitionIndex = 58045;

	class ObjectPool_Disposable : public ::System::Object
	{
	public:
		static ::System::Object* AcquireContent(::UnityEngine::GUIContent*& EE7BAD7D08F5004D, ::System::String* A2844BA7B3ADC246, ::System::String* E64D2DDA039EC4E3, ::System::Boolean A4C0A56D071433BA)
		{
			return ((::System::Object*(*)(::UnityEngine::GUIContent*&, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_OBJECTPOOL_DISPOSABLE_ACQUIRECONTENT_OFFSET))(EE7BAD7D08F5004D, A2844BA7B3ADC246, E64D2DDA039EC4E3, A4C0A56D071433BA);
		}
	};
}
