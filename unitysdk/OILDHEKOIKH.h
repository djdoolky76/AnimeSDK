#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJCKDHLNKMB.h"

class JBODCDCJGAE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OILDHEKOIKH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18093C00)
#define OILDHEKOIKH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18093FD0)
#define OILDHEKOIKH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18093F30)
#define OILDHEKOIKH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18093E90)
#define OILDHEKOIKH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18093E10)
#define OILDHEKOIKH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18094190)
#define OILDHEKOIKH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18093BC0)
#define OILDHEKOIKH__CTOR_OFFSET UNITYSDK_OFFSET(0x18093EE0)

inline static constexpr unsigned int OILDHEKOIKH_TypeDefinitionIndex = 11672;

class OILDHEKOIKH
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::PJCKDHLNKMB KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::JBODCDCJGAE*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OILDHEKOIKH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OILDHEKOIKH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OILDHEKOIKH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OILDHEKOIKH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OILDHEKOIKH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JBODCDCJGAE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JBODCDCJGAE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OILDHEKOIKH_HEOCKCBIPIM_OFFSET))(this);
	}

	::JBODCDCJGAE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JBODCDCJGAE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OILDHEKOIKH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::JBODCDCJGAE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JBODCDCJGAE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OILDHEKOIKH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
