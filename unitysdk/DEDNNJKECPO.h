#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJINPAHOPNK.h"

class LPNNHAIJBDH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DEDNNJKECPO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F8D9D0)
#define DEDNNJKECPO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17F8DD00)
#define DEDNNJKECPO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F8DC60)
#define DEDNNJKECPO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F8DBE0)
#define DEDNNJKECPO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17F8DEC0)
#define DEDNNJKECPO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F8D990)
#define DEDNNJKECPO__CTOR_OFFSET UNITYSDK_OFFSET(0x17F8DCB0)

inline static constexpr unsigned int DEDNNJKECPO_TypeDefinitionIndex = 12918;

class DEDNNJKECPO
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::CJINPAHOPNK KCEHKENCMFF; // 0x28
	::Il2CppArray<::LPNNHAIJBDH*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEDNNJKECPO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEDNNJKECPO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DEDNNJKECPO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEDNNJKECPO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEDNNJKECPO_HLAKNAIHFME_OFFSET))(this);
	}

	::LPNNHAIJBDH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LPNNHAIJBDH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEDNNJKECPO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::LPNNHAIJBDH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LPNNHAIJBDH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEDNNJKECPO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
