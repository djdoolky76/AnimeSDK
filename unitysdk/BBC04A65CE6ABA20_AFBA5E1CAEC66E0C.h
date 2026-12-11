#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define BBC04A65CE6ABA20_AFBA5E1CAEC66E0C_AABB26C546C91D6B_OFFSET UNITYSDK_OFFSET(0x887FE80)
#define BBC04A65CE6ABA20_AFBA5E1CAEC66E0C__CTOR_OFFSET UNITYSDK_OFFSET(0x887BC80)

inline static constexpr unsigned int BBC04A65CE6ABA20_AFBA5E1CAEC66E0C_TypeDefinitionIndex = 19471;

class BBC04A65CE6ABA20_AFBA5E1CAEC66E0C : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBC04A65CE6ABA20_AFBA5E1CAEC66E0C__CTOR_OFFSET))(this);
	}

	::System::Void AABB26C546C91D6B(::System::String* B8B007D6F7F41854)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BBC04A65CE6ABA20_AFBA5E1CAEC66E0C_AABB26C546C91D6B_OFFSET))(this, B8B007D6F7F41854);
	}
};
