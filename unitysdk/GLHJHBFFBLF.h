#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LOEIKOIABLE.h"

class EBDHKCAKFGC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GLHJHBFFBLF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17FAFE10)
#define GLHJHBFFBLF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17FB0140)
#define GLHJHBFFBLF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17FB0330)
#define GLHJHBFFBLF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17FB00A0)
#define GLHJHBFFBLF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17FB0020)
#define GLHJHBFFBLF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17FAFDD0)
#define GLHJHBFFBLF__CTOR_OFFSET UNITYSDK_OFFSET(0x17FB00F0)

inline static constexpr unsigned int GLHJHBFFBLF_TypeDefinitionIndex = 15826;

class GLHJHBFFBLF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::EBDHKCAKFGC*>* LHGKCHCNPEH; // 0x28
	::LOEIKOIABLE KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHJHBFFBLF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHJHBFFBLF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GLHJHBFFBLF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHJHBFFBLF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHJHBFFBLF_HLAKNAIHFME_OFFSET))(this);
	}

	::EBDHKCAKFGC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EBDHKCAKFGC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GLHJHBFFBLF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EBDHKCAKFGC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EBDHKCAKFGC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHJHBFFBLF_HEOCKCBIPIM_OFFSET))(this);
	}
};
