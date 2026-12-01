#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KGNJLIKJDAF.h"

class KFJGOMAOBLD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OLFNFLKFLKO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7964C0)
#define OLFNFLKFLKO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7966F0)
#define OLFNFLKFLKO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E796670)
#define OLFNFLKFLKO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E796810)
#define OLFNFLKFLKO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E796480)
#define OLFNFLKFLKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1E796740)

inline static constexpr unsigned int OLFNFLKFLKO_TypeDefinitionIndex = 15656;

class OLFNFLKFLKO
{
public:
	::KGNJLIKJDAF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::String*>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::KFJGOMAOBLD*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFNFLKFLKO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFNFLKFLKO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OLFNFLKFLKO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFNFLKFLKO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFNFLKFLKO_HLAKNAIHFME_OFFSET))(this);
	}

	::KFJGOMAOBLD* KEPAGLBPLBM(::System::String* GJAIDBBKNBF)
	{
		return ((::KFJGOMAOBLD*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OLFNFLKFLKO_KEPAGLBPLBM_OFFSET))(this, GJAIDBBKNBF);
	}
};
