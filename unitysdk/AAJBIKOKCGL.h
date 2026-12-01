#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMGJILAGALO.h"

class KCADBNHDLMC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AAJBIKOKCGL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19094060)
#define AAJBIKOKCGL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x19094340)
#define AAJBIKOKCGL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x19094500)
#define AAJBIKOKCGL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190942F0)
#define AAJBIKOKCGL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19094270)
#define AAJBIKOKCGL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190945A0)
#define AAJBIKOKCGL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19094020)
#define AAJBIKOKCGL__CTOR_OFFSET UNITYSDK_OFFSET(0x19093FD0)

inline static constexpr unsigned int AAJBIKOKCGL_TypeDefinitionIndex = 16295;

class AAJBIKOKCGL
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::DMGJILAGALO KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::KCADBNHDLMC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAJBIKOKCGL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAJBIKOKCGL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AAJBIKOKCGL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAJBIKOKCGL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAJBIKOKCGL_HLAKNAIHFME_OFFSET))(this);
	}

	::KCADBNHDLMC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KCADBNHDLMC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AAJBIKOKCGL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KCADBNHDLMC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KCADBNHDLMC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAJBIKOKCGL_HEOCKCBIPIM_OFFSET))(this);
	}

	::KCADBNHDLMC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KCADBNHDLMC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AAJBIKOKCGL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
