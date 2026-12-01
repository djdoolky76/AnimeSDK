#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGPEOJCMFLP.h"

class BHDADEPALEK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MNMALBBLHFF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB6F770)
#define MNMALBBLHFF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB6FA00)
#define MNMALBBLHFF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB6F980)
#define MNMALBBLHFF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB6F730)
#define MNMALBBLHFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB6FA50)

inline static constexpr unsigned int MNMALBBLHFF_TypeDefinitionIndex = 13642;

class MNMALBBLHFF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::CGPEOJCMFLP KCEHKENCMFF; // 0x28
	::Il2CppArray<::BHDADEPALEK*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNMALBBLHFF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNMALBBLHFF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MNMALBBLHFF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNMALBBLHFF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNMALBBLHFF_HLAKNAIHFME_OFFSET))(this);
	}
};
