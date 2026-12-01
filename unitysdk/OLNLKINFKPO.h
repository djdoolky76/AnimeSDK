#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPOCLEJLCOG.h"

class NJANFCKOGHB;
namespace System { class String; }

#define OLNLKINFKPO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D554E40)
#define OLNLKINFKPO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D554FE0)
#define OLNLKINFKPO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D554F70)
#define OLNLKINFKPO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D554F50)
#define OLNLKINFKPO_NIFABGJEOKK_OFFSET UNITYSDK_OFFSET(0x1D555160)
#define OLNLKINFKPO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D554E00)
#define OLNLKINFKPO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D554FC0)

inline static constexpr unsigned int OLNLKINFKPO_TypeDefinitionIndex = 12211;

class OLNLKINFKPO
{
public:
	::DPOCLEJLCOG KCEHKENCMFF; // 0x20
	::Il2CppArray<::NJANFCKOGHB*>* LHGKCHCNPEH; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNLKINFKPO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNLKINFKPO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OLNLKINFKPO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNLKINFKPO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNLKINFKPO_HLAKNAIHFME_OFFSET))(this);
	}

	::NJANFCKOGHB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NJANFCKOGHB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLNLKINFKPO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Int32 NIFABGJEOKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNLKINFKPO_NIFABGJEOKK_OFFSET))(this);
	}
};
