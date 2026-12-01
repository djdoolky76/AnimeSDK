#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENMHCKPAOBA.h"

class HAIIGBAMBMG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FHENIJGCPCB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17B11780)
#define FHENIJGCPCB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15890F60)
#define FHENIJGCPCB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x15890EC0)
#define FHENIJGCPCB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15890C00)
#define FHENIJGCPCB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15890B80)
#define FHENIJGCPCB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15890CA0)
#define FHENIJGCPCB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17B11740)
#define FHENIJGCPCB__CTOR_OFFSET UNITYSDK_OFFSET(0x15890C50)

inline static constexpr unsigned int FHENIJGCPCB_TypeDefinitionIndex = 13701;

class FHENIJGCPCB
{
public:
	::Il2CppArray<::HAIIGBAMBMG*>* LHGKCHCNPEH; // 0x20
	::ENMHCKPAOBA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHENIJGCPCB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHENIJGCPCB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FHENIJGCPCB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHENIJGCPCB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHENIJGCPCB_HLAKNAIHFME_OFFSET))(this);
	}

	::HAIIGBAMBMG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HAIIGBAMBMG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FHENIJGCPCB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HAIIGBAMBMG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HAIIGBAMBMG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHENIJGCPCB_HEOCKCBIPIM_OFFSET))(this);
	}

	::HAIIGBAMBMG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HAIIGBAMBMG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FHENIJGCPCB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
