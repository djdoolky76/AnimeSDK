#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCEAOGFKHLH.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class AnimatorZone; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OBGBIKBGNIP_FPAIHIOHIAM_OFFSET UNITYSDK_OFFSET(0x14133C40)
#define OBGBIKBGNIP_KJNBHOFAJPG_OFFSET UNITYSDK_OFFSET(0x14133E20)
#define OBGBIKBGNIP__CCTOR_OFFSET UNITYSDK_OFFSET(0x14133B70)
#define OBGBIKBGNIP__CTOR_OFFSET UNITYSDK_OFFSET(0x14133B60)

inline static constexpr unsigned int OBGBIKBGNIP_TypeDefinitionIndex = 90426;

class OBGBIKBGNIP : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::JCEAOGFKHLH>** StaticGet_EKBNDPMFBGA()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::JCEAOGFKHLH>**)Il2CppClass::FromTypeDefinitionIndex(OBGBIKBGNIP_TypeDefinitionIndex)->GetStaticField(0x4C470);
	}
	static ::MoleMole::Config::AnimatorZone** StaticGet_AOLPAFBKAFF()
	{
		return (::MoleMole::Config::AnimatorZone**)Il2CppClass::FromTypeDefinitionIndex(OBGBIKBGNIP_TypeDefinitionIndex)->GetStaticField(0x4C478);
	}
	static ::System::Boolean* StaticGet_DGEJFIFCBKJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OBGBIKBGNIP_TypeDefinitionIndex)->GetStaticField(0x12AC0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGBIKBGNIP__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OBGBIKBGNIP__CCTOR_OFFSET))();
	}

	static ::JCEAOGFKHLH FPAIHIOHIAM(::MoleMole::Config::AnimatorZone* FANKJIKKAJJ)
	{
		return ((::JCEAOGFKHLH(*)(::MoleMole::Config::AnimatorZone*))((::PBYTE)hIl2Cpp + OBGBIKBGNIP_FPAIHIOHIAM_OFFSET))(FANKJIKKAJJ);
	}

	static ::JCEAOGFKHLH KJNBHOFAJPG(::MoleMole::Config::AnimatorZone* FANKJIKKAJJ)
	{
		return ((::JCEAOGFKHLH(*)(::MoleMole::Config::AnimatorZone*))((::PBYTE)hIl2Cpp + OBGBIKBGNIP_KJNBHOFAJPG_OFFSET))(FANKJIKKAJJ);
	}
};
