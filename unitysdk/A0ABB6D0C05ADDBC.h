#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::Dyeing { class MaterialConfig; }

#define A0ABB6D0C05ADDBC_AF3372991D90D9ED_OFFSET UNITYSDK_OFFSET(0xC769540)

inline static constexpr unsigned int A0ABB6D0C05ADDBC_TypeDefinitionIndex = 14094;

class A0ABB6D0C05ADDBC : public ::System::Object
{
public:
	static ::System::Boolean AF3372991D90D9ED(::miHoYo::HYG::Dyeing::MaterialConfig* A88E73C3BC84D444, ::System::Int32 BA879A9D33268238, ::System::Int32 ECA37EE6E340211F, ::System::String* FE71BCF7EC804658, ::System::String* F8424A16669379AD)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Dyeing::MaterialConfig*, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A0ABB6D0C05ADDBC_AF3372991D90D9ED_OFFSET))(A88E73C3BC84D444, BA879A9D33268238, ECA37EE6E340211F, FE71BCF7EC804658, F8424A16669379AD);
	}
};
