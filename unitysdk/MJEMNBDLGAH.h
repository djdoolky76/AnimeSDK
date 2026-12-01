#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPOMHHMBODP.h"

class EPJEJPJPMBK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MJEMNBDLGAH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D8FEA50)
#define MJEMNBDLGAH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D8FECE0)
#define MJEMNBDLGAH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D8FEC60)
#define MJEMNBDLGAH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D8FED80)
#define MJEMNBDLGAH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D8FEA10)
#define MJEMNBDLGAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8FED30)

inline static constexpr unsigned int MJEMNBDLGAH_TypeDefinitionIndex = 10656;

class MJEMNBDLGAH
{
public:
	::Il2CppArray<::EPJEJPJPMBK*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::DPOMHHMBODP KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEMNBDLGAH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEMNBDLGAH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MJEMNBDLGAH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEMNBDLGAH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEMNBDLGAH_HLAKNAIHFME_OFFSET))(this);
	}

	::EPJEJPJPMBK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EPJEJPJPMBK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MJEMNBDLGAH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
