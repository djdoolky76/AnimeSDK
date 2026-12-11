#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Material; }

#define B81ECC10D46D58E6_BE2A7AEDE24F0ABA_OFFSET UNITYSDK_OFFSET(0xCB10550)

inline static constexpr unsigned int B81ECC10D46D58E6_TypeDefinitionIndex = 15390;

class B81ECC10D46D58E6 : public ::System::Object
{
public:
	static ::System::Void BE2A7AEDE24F0ABA(::UnityEngine::Material* F1CD1F88EA7405C7, ::System::String* B62179664679D319, ::System::Boolean A28AE8E25EF04884)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + B81ECC10D46D58E6_BE2A7AEDE24F0ABA_OFFSET))(F1CD1F88EA7405C7, B62179664679D319, A28AE8E25EF04884);
	}
};
