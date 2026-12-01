#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLJGLIHFLFA.h"

class ENNNDFAAIII;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CBNOJJHMEME_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x193353D0)
#define CBNOJJHMEME_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19335660)
#define CBNOJJHMEME_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x193355E0)
#define CBNOJJHMEME_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19335700)
#define CBNOJJHMEME_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19335390)
#define CBNOJJHMEME__CTOR_OFFSET UNITYSDK_OFFSET(0x193356B0)

inline static constexpr unsigned int CBNOJJHMEME_TypeDefinitionIndex = 10513;

class CBNOJJHMEME
{
public:
	::Il2CppArray<::ENNNDFAAIII*>* LHGKCHCNPEH; // 0x20
	::CLJGLIHFLFA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNOJJHMEME__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNOJJHMEME_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CBNOJJHMEME_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNOJJHMEME_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNOJJHMEME_HLAKNAIHFME_OFFSET))(this);
	}

	::ENNNDFAAIII* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ENNNDFAAIII*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CBNOJJHMEME_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
