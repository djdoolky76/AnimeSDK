#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HPDKOPBHDFK;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define HPDKOPBHDFK_OHGCBPKDOOB_AAOKBJJBNJH_OFFSET UNITYSDK_OFFSET(0xD012CB0)
#define HPDKOPBHDFK_OHGCBPKDOOB_OOHDGPMCECK_OFFSET UNITYSDK_OFFSET(0xD012B00)
#define HPDKOPBHDFK_OHGCBPKDOOB__CTOR_OFFSET UNITYSDK_OFFSET(0xD012AF0)

inline static constexpr unsigned int HPDKOPBHDFK_OHGCBPKDOOB_TypeDefinitionIndex = 62346;

class HPDKOPBHDFK_OHGCBPKDOOB : public ::System::Object
{
public:
	::System::Action* GDOAFFGNDBI; // 0x10
	::HPDKOPBHDFK* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_OHGCBPKDOOB__CTOR_OFFSET))(this);
	}

	::System::Void OOHDGPMCECK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_OHGCBPKDOOB_OOHDGPMCECK_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* AAOKBJJBNJH()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_OHGCBPKDOOB_AAOKBJJBNJH_OFFSET))(this);
	}
};
