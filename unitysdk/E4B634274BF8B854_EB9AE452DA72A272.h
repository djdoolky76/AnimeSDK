#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define E4B634274BF8B854_EB9AE452DA72A272_AD81B251477833F8_OFFSET UNITYSDK_OFFSET(0xC7CEA40)
#define E4B634274BF8B854_EB9AE452DA72A272__CTOR_OFFSET UNITYSDK_OFFSET(0xC7CEA30)

inline static constexpr unsigned int E4B634274BF8B854_EB9AE452DA72A272_TypeDefinitionIndex = 14287;

class E4B634274BF8B854_EB9AE452DA72A272 : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4B634274BF8B854_EB9AE452DA72A272__CTOR_OFFSET))(this);
	}

	::System::Void AD81B251477833F8(::System::Object* EAED6C722E1AE0EE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + E4B634274BF8B854_EB9AE452DA72A272_AD81B251477833F8_OFFSET))(this, EAED6C722E1AE0EE);
	}
};
