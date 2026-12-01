#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIPEFJNFCNO.h"

class APABHOLPAKD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BPKGOOJHGHM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149D50A0)
#define BPKGOOJHGHM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149D5260)
#define BPKGOOJHGHM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149D5250)
#define BPKGOOJHGHM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149D5060)
#define BPKGOOJHGHM__CTOR_OFFSET UNITYSDK_OFFSET(0x149D52B0)

inline static constexpr unsigned int BPKGOOJHGHM_TypeDefinitionIndex = 14756;

class BPKGOOJHGHM
{
public:
	::Il2CppArray<::APABHOLPAKD*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::PIPEFJNFCNO KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKGOOJHGHM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKGOOJHGHM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BPKGOOJHGHM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKGOOJHGHM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKGOOJHGHM_HLAKNAIHFME_OFFSET))(this);
	}
};
