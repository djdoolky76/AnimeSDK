#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBIODAKOJAK.h"

class FPBGEFLNHHD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PBPFJIOIAAN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E0D7BE0)
#define PBPFJIOIAAN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0D7DA0)
#define PBPFJIOIAAN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0D7D90)
#define PBPFJIOIAAN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0D7BA0)
#define PBPFJIOIAAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0D7DF0)

inline static constexpr unsigned int PBPFJIOIAAN_TypeDefinitionIndex = 17155;

class PBPFJIOIAAN
{
public:
	::JBIODAKOJAK KCEHKENCMFF; // 0x20
	::Il2CppArray<::FPBGEFLNHHD*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBPFJIOIAAN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBPFJIOIAAN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PBPFJIOIAAN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBPFJIOIAAN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBPFJIOIAAN_HLAKNAIHFME_OFFSET))(this);
	}
};
