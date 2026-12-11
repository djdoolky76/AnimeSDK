#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B10893E84F7BF0D9;
namespace System { class String; }
namespace UnityEngine { class Texture2D; }

#define B10893E84F7BF0D9_E8102F4640C80300_EDAACA9C022FF466_OFFSET UNITYSDK_OFFSET(0xAB17C60)
#define B10893E84F7BF0D9_E8102F4640C80300__CTOR_OFFSET UNITYSDK_OFFSET(0xAB14630)

inline static constexpr unsigned int B10893E84F7BF0D9_E8102F4640C80300_TypeDefinitionIndex = 4116;

class B10893E84F7BF0D9_E8102F4640C80300 : public ::System::Object
{
public:
	::System::String* E4C94691F5DEF2FB; // 0x10
	::B10893E84F7BF0D9* BC616BB28EA26010; // 0x18
	::UnityEngine::Texture2D* AAE979B989BEA992; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B10893E84F7BF0D9_E8102F4640C80300__CTOR_OFFSET))(this);
	}

	::System::Void EDAACA9C022FF466(::System::Int32 A315CCB7B9A70099, ::UnityEngine::Texture2D* BCB537DDB6E988E2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + B10893E84F7BF0D9_E8102F4640C80300_EDAACA9C022FF466_OFFSET))(this, A315CCB7B9A70099, BCB537DDB6E988E2);
	}
};
