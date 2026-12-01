#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNDIHBHOFLD.h"

class MDIDNFHIBDM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OGCHOKPGFAE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E0D04B0)
#define OGCHOKPGFAE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0D0740)
#define OGCHOKPGFAE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0D06C0)
#define OGCHOKPGFAE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E0D07E0)
#define OGCHOKPGFAE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0D0470)
#define OGCHOKPGFAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0D0790)

inline static constexpr unsigned int OGCHOKPGFAE_TypeDefinitionIndex = 17894;

class OGCHOKPGFAE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::MDIDNFHIBDM*>* LHGKCHCNPEH; // 0x28
	::BNDIHBHOFLD KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCHOKPGFAE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCHOKPGFAE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OGCHOKPGFAE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCHOKPGFAE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCHOKPGFAE_HLAKNAIHFME_OFFSET))(this);
	}

	::MDIDNFHIBDM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MDIDNFHIBDM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OGCHOKPGFAE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
