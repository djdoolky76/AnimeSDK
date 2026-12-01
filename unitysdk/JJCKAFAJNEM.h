#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EKDFBOMFLHG.h"

class MJDMOGDAHEB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JJCKAFAJNEM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14963F50)
#define JJCKAFAJNEM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x14964320)
#define JJCKAFAJNEM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14964280)
#define JJCKAFAJNEM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149641E0)
#define JJCKAFAJNEM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14964160)
#define JJCKAFAJNEM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149644E0)
#define JJCKAFAJNEM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14963F10)
#define JJCKAFAJNEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14964230)

inline static constexpr unsigned int JJCKAFAJNEM_TypeDefinitionIndex = 13849;

class JJCKAFAJNEM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::MJDMOGDAHEB*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::EKDFBOMFLHG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJCKAFAJNEM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJCKAFAJNEM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JJCKAFAJNEM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJCKAFAJNEM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJCKAFAJNEM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MJDMOGDAHEB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MJDMOGDAHEB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJCKAFAJNEM_HEOCKCBIPIM_OFFSET))(this);
	}

	::MJDMOGDAHEB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MJDMOGDAHEB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJCKAFAJNEM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::MJDMOGDAHEB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MJDMOGDAHEB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJCKAFAJNEM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
