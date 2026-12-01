#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACAAACLBOFJ.h"

class HFPFHMAGEFF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NGGBDCAFNIB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E0C4E90)
#define NGGBDCAFNIB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0C5050)
#define NGGBDCAFNIB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0C5040)
#define NGGBDCAFNIB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0C4E50)
#define NGGBDCAFNIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0C50A0)

inline static constexpr unsigned int NGGBDCAFNIB_TypeDefinitionIndex = 17706;

class NGGBDCAFNIB
{
public:
	::Il2CppArray<::HFPFHMAGEFF*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::ACAAACLBOFJ KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGBDCAFNIB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGBDCAFNIB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NGGBDCAFNIB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGBDCAFNIB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGBDCAFNIB_HLAKNAIHFME_OFFSET))(this);
	}
};
