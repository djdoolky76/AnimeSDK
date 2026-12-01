#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JKFMNHIBJBP.h"

class EBEBBKLJEII;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LMBAMEKKACI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17460050)
#define LMBAMEKKACI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17460280)
#define LMBAMEKKACI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17460200)
#define LMBAMEKKACI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174603A0)
#define LMBAMEKKACI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17460010)
#define LMBAMEKKACI__CTOR_OFFSET UNITYSDK_OFFSET(0x174602D0)

inline static constexpr unsigned int LMBAMEKKACI_TypeDefinitionIndex = 14782;

class LMBAMEKKACI
{
public:
	::JKFMNHIBJBP KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::EBEBBKLJEII*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::String*>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMBAMEKKACI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMBAMEKKACI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LMBAMEKKACI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMBAMEKKACI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMBAMEKKACI_HLAKNAIHFME_OFFSET))(this);
	}

	::EBEBBKLJEII* KEPAGLBPLBM(::System::String* GJAIDBBKNBF)
	{
		return ((::EBEBBKLJEII*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LMBAMEKKACI_KEPAGLBPLBM_OFFSET))(this, GJAIDBBKNBF);
	}
};
