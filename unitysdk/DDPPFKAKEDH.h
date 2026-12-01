#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

class FNPKJNJDAIC;
class LIPAOLJNCNF;
class NJEJHELDFGJ;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DDPPFKAKEDH_DFPBDOIFHDP_OFFSET UNITYSDK_OFFSET(0x142F3E50)
#define DDPPFKAKEDH_GNNIJCHLCHC_OFFSET UNITYSDK_OFFSET(0x142F4500)
#define DDPPFKAKEDH_HELJKEHONLO_OFFSET UNITYSDK_OFFSET(0x142F3D30)
#define DDPPFKAKEDH_JFNHKGPDCDJ_OFFSET UNITYSDK_OFFSET(0x142F4100)
#define DDPPFKAKEDH_JHKNOGDJNMB_OFFSET UNITYSDK_OFFSET(0x142F4250)
#define DDPPFKAKEDH_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x142F3B70)
#define DDPPFKAKEDH_JKGDALDIAFP_OFFSET UNITYSDK_OFFSET(0x142F43E0)
#define DDPPFKAKEDH_ONSTART_OFFSET UNITYSDK_OFFSET(0x142F3C10)
#define DDPPFKAKEDH__CTOR_OFFSET UNITYSDK_OFFSET(0x142F3D20)

inline static constexpr unsigned int DDPPFKAKEDH_TypeDefinitionIndex = 76077;

class DDPPFKAKEDH : public ::LDHGCBKDAMB
{
public:
	::FNPKJNJDAIC* EFNINCMKMIM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDPPFKAKEDH__CTOR_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDPPFKAKEDH_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDPPFKAKEDH_ONSTART_OFFSET))(this);
	}

	::System::Void HELJKEHONLO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDPPFKAKEDH_HELJKEHONLO_OFFSET))(this);
	}

	::System::Void DFPBDOIFHDP(::System::Collections::Generic::List_1<::System::UInt32>* NCMEBHECADL, ::System::Action* LACNGPIHBON)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Action*))((::PBYTE)hIl2Cpp + DDPPFKAKEDH_DFPBDOIFHDP_OFFSET))(this, NCMEBHECADL, LACNGPIHBON);
	}

	::System::Void JFNHKGPDCDJ(::NJEJHELDFGJ* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::NJEJHELDFGJ*))((::PBYTE)hIl2Cpp + DDPPFKAKEDH_JFNHKGPDCDJ_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void JHKNOGDJNMB(::System::Action_1<::LIPAOLJNCNF*>* LACNGPIHBON)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::LIPAOLJNCNF*>*))((::PBYTE)hIl2Cpp + DDPPFKAKEDH_JHKNOGDJNMB_OFFSET))(this, LACNGPIHBON);
	}

	::System::Void JKGDALDIAFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDPPFKAKEDH_JKGDALDIAFP_OFFSET))(this);
	}

	::System::Void GNNIJCHLCHC(::System::UInt32 KMKNNAOCDHC, ::System::Action* LACNGPIHBON, ::System::Action* MFMEIHEEHAM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + DDPPFKAKEDH_GNNIJCHLCHC_OFFSET))(this, KMKNNAOCDHC, LACNGPIHBON, MFMEIHEEHAM);
	}
};
