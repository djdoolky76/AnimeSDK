#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKOBOEHDHJI.h"

class IMKIGIJEBJF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DGJBGHBBINA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14415F70)
#define DGJBGHBBINA_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x14416340)
#define DGJBGHBBINA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x14416610)
#define DGJBGHBBINA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14416270)
#define DGJBGHBBINA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x144161C0)
#define DGJBGHBBINA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x144163B0)
#define DGJBGHBBINA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14415F30)
#define DGJBGHBBINA__CTOR_OFFSET UNITYSDK_OFFSET(0x144162F0)

inline static constexpr unsigned int DGJBGHBBINA_TypeDefinitionIndex = 66151;

class DGJBGHBBINA
{
public:
	::IKOBOEHDHJI KCEHKENCMFF; // 0x20
	::Il2CppArray<::IMKIGIJEBJF*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJBGHBBINA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJBGHBBINA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DGJBGHBBINA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJBGHBBINA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJBGHBBINA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJBGHBBINA_DCPBKDONDPA_OFFSET))(this);
	}

	::IMKIGIJEBJF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IMKIGIJEBJF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DGJBGHBBINA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::IMKIGIJEBJF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IMKIGIJEBJF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DGJBGHBBINA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
