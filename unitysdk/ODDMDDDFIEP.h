#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MJCJKAEMFHG.h"

class PEGDGPEEADL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ODDMDDDFIEP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D54CB50)
#define ODDMDDDFIEP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D54CE80)
#define ODDMDDDFIEP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D54D040)
#define ODDMDDDFIEP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D54CDE0)
#define ODDMDDDFIEP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D54CD60)
#define ODDMDDDFIEP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D54D0E0)
#define ODDMDDDFIEP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D54CB10)
#define ODDMDDDFIEP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D54CE30)

inline static constexpr unsigned int ODDMDDDFIEP_TypeDefinitionIndex = 9186;

class ODDMDDDFIEP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::PEGDGPEEADL*>* LHGKCHCNPEH; // 0x28
	::MJCJKAEMFHG KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODDMDDDFIEP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODDMDDDFIEP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ODDMDDDFIEP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODDMDDDFIEP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODDMDDDFIEP_HLAKNAIHFME_OFFSET))(this);
	}

	::PEGDGPEEADL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PEGDGPEEADL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ODDMDDDFIEP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PEGDGPEEADL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PEGDGPEEADL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODDMDDDFIEP_HEOCKCBIPIM_OFFSET))(this);
	}

	::PEGDGPEEADL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PEGDGPEEADL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ODDMDDDFIEP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
