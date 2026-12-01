#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPBCDBJMBCN.h"

class LMBAJMKPMAC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NIGHDBGCCEP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D9062A0)
#define NIGHDBGCCEP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D906530)
#define NIGHDBGCCEP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D9064B0)
#define NIGHDBGCCEP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D906580)
#define NIGHDBGCCEP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D906260)
#define NIGHDBGCCEP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D906210)

inline static constexpr unsigned int NIGHDBGCCEP_TypeDefinitionIndex = 11180;

class NIGHDBGCCEP
{
public:
	::Il2CppArray<::LMBAJMKPMAC*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::BPBCDBJMBCN KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIGHDBGCCEP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIGHDBGCCEP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NIGHDBGCCEP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIGHDBGCCEP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIGHDBGCCEP_HLAKNAIHFME_OFFSET))(this);
	}

	::LMBAJMKPMAC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LMBAJMKPMAC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NIGHDBGCCEP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
