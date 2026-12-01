#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KIFEOHMPKHL.h"

class ADJPFANODAJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FKCIMMLAAPA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168C04F0)
#define FKCIMMLAAPA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x168C07C0)
#define FKCIMMLAAPA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x168C0720)
#define FKCIMMLAAPA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168C06B0)
#define FKCIMMLAAPA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168C06A0)
#define FKCIMMLAAPA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168C04B0)
#define FKCIMMLAAPA__CTOR_OFFSET UNITYSDK_OFFSET(0x168C0700)

inline static constexpr unsigned int FKCIMMLAAPA_TypeDefinitionIndex = 9789;

class FKCIMMLAAPA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::KIFEOHMPKHL KCEHKENCMFF; // 0x28
	::Il2CppArray<::ADJPFANODAJ*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCIMMLAAPA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCIMMLAAPA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FKCIMMLAAPA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCIMMLAAPA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCIMMLAAPA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ADJPFANODAJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ADJPFANODAJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCIMMLAAPA_HEOCKCBIPIM_OFFSET))(this);
	}

	::ADJPFANODAJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ADJPFANODAJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FKCIMMLAAPA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
