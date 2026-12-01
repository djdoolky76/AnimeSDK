#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCFLGOBDNLJ.h"

class OAKDOBACELE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MPEFNEDMLAK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D901F60)
#define MPEFNEDMLAK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D9021F0)
#define MPEFNEDMLAK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D902170)
#define MPEFNEDMLAK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D902290)
#define MPEFNEDMLAK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D901F20)
#define MPEFNEDMLAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D902240)

inline static constexpr unsigned int MPEFNEDMLAK_TypeDefinitionIndex = 10758;

class MPEFNEDMLAK
{
public:
	::BCFLGOBDNLJ KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::OAKDOBACELE*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPEFNEDMLAK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPEFNEDMLAK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MPEFNEDMLAK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPEFNEDMLAK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPEFNEDMLAK_HLAKNAIHFME_OFFSET))(this);
	}

	::OAKDOBACELE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OAKDOBACELE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MPEFNEDMLAK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
