#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KGNEDFOAMBL.h"

class CJIIIGIEKHA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FOHFEKNPFBB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145BE060)
#define FOHFEKNPFBB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145BE2F0)
#define FOHFEKNPFBB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145BE270)
#define FOHFEKNPFBB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x145BE390)
#define FOHFEKNPFBB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145BE020)
#define FOHFEKNPFBB__CTOR_OFFSET UNITYSDK_OFFSET(0x145BE340)

inline static constexpr unsigned int FOHFEKNPFBB_TypeDefinitionIndex = 13641;

class FOHFEKNPFBB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::KGNEDFOAMBL KCEHKENCMFF; // 0x30
	::Il2CppArray<::CJIIIGIEKHA*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOHFEKNPFBB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOHFEKNPFBB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FOHFEKNPFBB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOHFEKNPFBB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOHFEKNPFBB_HLAKNAIHFME_OFFSET))(this);
	}

	::CJIIIGIEKHA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CJIIIGIEKHA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FOHFEKNPFBB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
