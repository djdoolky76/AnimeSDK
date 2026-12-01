#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace DG::Tweening::Core { template <typename T> class DOGetter_1; }

#define IPGNBJLKBPK___C_CHNJBEGLNGE_OFFSET UNITYSDK_OFFSET(0x1561C790)
#define IPGNBJLKBPK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1561C740)
#define IPGNBJLKBPK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1561C780)

inline static constexpr unsigned int IPGNBJLKBPK___c_TypeDefinitionIndex = 69153;

class IPGNBJLKBPK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IPGNBJLKBPK___c_TypeDefinitionIndex)->GetStaticField(0x3AEB0);
	}
	static ::DG::Tweening::Core::DOGetter_1<::System::Single>** StaticGet___9__16_0()
	{
		return (::DG::Tweening::Core::DOGetter_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(IPGNBJLKBPK___c_TypeDefinitionIndex)->GetStaticField(0x3AEB8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPGNBJLKBPK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGNBJLKBPK___C__CTOR_OFFSET))(this);
	}

	::System::Single CHNJBEGLNGE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGNBJLKBPK___C_CHNJBEGLNGE_OFFSET))(this);
	}
};
