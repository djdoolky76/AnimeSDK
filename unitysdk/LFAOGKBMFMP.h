#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GHJDHLFIOAF.h"

class JMDKGHBCJDI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LFAOGKBMFMP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17457760)
#define LFAOGKBMFMP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174579F0)
#define LFAOGKBMFMP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17457970)
#define LFAOGKBMFMP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17457A90)
#define LFAOGKBMFMP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17457720)
#define LFAOGKBMFMP__CTOR_OFFSET UNITYSDK_OFFSET(0x17457A40)

inline static constexpr unsigned int LFAOGKBMFMP_TypeDefinitionIndex = 16119;

class LFAOGKBMFMP
{
public:
	::Il2CppArray<::JMDKGHBCJDI*>* LHGKCHCNPEH; // 0x20
	::GHJDHLFIOAF KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAOGKBMFMP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAOGKBMFMP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LFAOGKBMFMP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAOGKBMFMP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAOGKBMFMP_HLAKNAIHFME_OFFSET))(this);
	}

	::JMDKGHBCJDI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JMDKGHBCJDI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LFAOGKBMFMP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
