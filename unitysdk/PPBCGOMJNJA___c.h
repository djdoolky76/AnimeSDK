#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }

#define PPBCGOMJNJA___C_BDNPNGIADNH_OFFSET UNITYSDK_OFFSET(0x1CF6B470)
#define PPBCGOMJNJA___C_KPLCDPOHGDH_OFFSET UNITYSDK_OFFSET(0x1CF6B570)
#define PPBCGOMJNJA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CF6B420)
#define PPBCGOMJNJA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF6B460)

inline static constexpr unsigned int PPBCGOMJNJA___c_TypeDefinitionIndex = 86232;

class PPBCGOMJNJA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PPBCGOMJNJA___c_TypeDefinitionIndex)->GetStaticField(0x4EA00);
	}
	static ::System::Action_1<::System::EventArgs*>** StaticGet___9__3_1()
	{
		return (::System::Action_1<::System::EventArgs*>**)Il2CppClass::FromTypeDefinitionIndex(PPBCGOMJNJA___c_TypeDefinitionIndex)->GetStaticField(0x4EA08);
	}
	static ::System::Action_1<::System::EventArgs*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::System::EventArgs*>**)Il2CppClass::FromTypeDefinitionIndex(PPBCGOMJNJA___c_TypeDefinitionIndex)->GetStaticField(0x4EA10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PPBCGOMJNJA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBCGOMJNJA___C__CTOR_OFFSET))(this);
	}

	::System::Void BDNPNGIADNH(::System::EventArgs* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + PPBCGOMJNJA___C_BDNPNGIADNH_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void KPLCDPOHGDH(::System::EventArgs* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + PPBCGOMJNJA___C_KPLCDPOHGDH_OFFSET))(this, OOFOCBNMLHG);
	}
};
