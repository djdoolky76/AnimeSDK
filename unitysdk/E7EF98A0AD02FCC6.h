#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Proto { class SquareArea; }

#define E7EF98A0AD02FCC6_F7D5741AB59534D7_OFFSET UNITYSDK_OFFSET(0xB505650)

inline static constexpr unsigned int E7EF98A0AD02FCC6_TypeDefinitionIndex = 7722;

class E7EF98A0AD02FCC6 : public ::System::Object
{
public:
	// static const ::System::Int32 B56B7E82F5061572 = 0x100; // 0x0

	static ::System::Boolean F7D5741AB59534D7(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single B40E42F7200347EC, ::Proto::SquareArea*& AE5C03AC3A7C22C4)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::Proto::SquareArea*&))((::PBYTE)hIl2Cpp + E7EF98A0AD02FCC6_F7D5741AB59534D7_OFFSET))(FDA3051A4860F5DD, B40E42F7200347EC, AE5C03AC3A7C22C4);
	}
};
