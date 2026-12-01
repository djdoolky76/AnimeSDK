#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFLJGFCEGIA.h"

class JHLJEAECJCJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PBFIMEMJLAF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D55A370)
#define PBFIMEMJLAF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D55A600)
#define PBFIMEMJLAF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D55A580)
#define PBFIMEMJLAF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D55A330)
#define PBFIMEMJLAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D55A650)

inline static constexpr unsigned int PBFIMEMJLAF_TypeDefinitionIndex = 17872;

class PBFIMEMJLAF
{
public:
	::Il2CppArray<::JHLJEAECJCJ*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::IFLJGFCEGIA KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFIMEMJLAF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFIMEMJLAF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PBFIMEMJLAF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFIMEMJLAF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFIMEMJLAF_HLAKNAIHFME_OFFSET))(this);
	}
};
