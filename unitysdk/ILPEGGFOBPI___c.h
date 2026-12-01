#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }

#define ILPEGGFOBPI___C_PMEIEJFIHBJ_OFFSET UNITYSDK_OFFSET(0x14BE8480)
#define ILPEGGFOBPI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14BE8430)
#define ILPEGGFOBPI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14BE8470)

inline static constexpr unsigned int ILPEGGFOBPI___c_TypeDefinitionIndex = 90157;

class ILPEGGFOBPI___c : public ::System::Object
{
public:
	static ::System::Action_1<::System::EventArgs*>** StaticGet___9__42_0()
	{
		return (::System::Action_1<::System::EventArgs*>**)Il2CppClass::FromTypeDefinitionIndex(ILPEGGFOBPI___c_TypeDefinitionIndex)->GetStaticField(0x44010);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ILPEGGFOBPI___c_TypeDefinitionIndex)->GetStaticField(0x44018);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ILPEGGFOBPI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILPEGGFOBPI___C__CTOR_OFFSET))(this);
	}

	::System::Void PMEIEJFIHBJ(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + ILPEGGFOBPI___C_PMEIEJFIHBJ_OFFSET))(this, JKPKOLGAMFD);
	}
};
