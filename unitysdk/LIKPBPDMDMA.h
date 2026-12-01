#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IOFANAODMHO.h"

class CBDNIAADDKM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LIKPBPDMDMA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1745C410)
#define LIKPBPDMDMA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1745C6A0)
#define LIKPBPDMDMA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1745C620)
#define LIKPBPDMDMA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1745C3D0)
#define LIKPBPDMDMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1745C6F0)

inline static constexpr unsigned int LIKPBPDMDMA_TypeDefinitionIndex = 14638;

class LIKPBPDMDMA
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::CBDNIAADDKM*>* LHGKCHCNPEH; // 0x28
	::IOFANAODMHO KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIKPBPDMDMA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIKPBPDMDMA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LIKPBPDMDMA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIKPBPDMDMA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIKPBPDMDMA_HLAKNAIHFME_OFFSET))(this);
	}
};
