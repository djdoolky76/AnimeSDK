#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }
namespace System::Collections { class IEnumerable; }

#define NFEFGBOFENE___C_OOIGJKFBNHH_OFFSET UNITYSDK_OFFSET(0x12A13090)
#define NFEFGBOFENE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12A13040)
#define NFEFGBOFENE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12A13080)

inline static constexpr unsigned int NFEFGBOFENE___c_TypeDefinitionIndex = 56361;

class NFEFGBOFENE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NFEFGBOFENE___c_TypeDefinitionIndex)->GetStaticField(0x452E0);
	}
	static ::System::Func_1<::System::Collections::IEnumerable*>** StaticGet___9__7_0()
	{
		return (::System::Func_1<::System::Collections::IEnumerable*>**)Il2CppClass::FromTypeDefinitionIndex(NFEFGBOFENE___c_TypeDefinitionIndex)->GetStaticField(0x452E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NFEFGBOFENE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFEFGBOFENE___C__CTOR_OFFSET))(this);
	}

	::System::Collections::IEnumerable* OOIGJKFBNHH()
	{
		return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFEFGBOFENE___C_OOIGJKFBNHH_OFFSET))(this);
	}
};
