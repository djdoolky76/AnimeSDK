#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOLFNNPKNHP.h"

class FPCAGDEJCKK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NABFFLHELJI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E77C500)
#define NABFFLHELJI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E77C790)
#define NABFFLHELJI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E77C710)
#define NABFFLHELJI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E77C830)
#define NABFFLHELJI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E77C4C0)
#define NABFFLHELJI__CTOR_OFFSET UNITYSDK_OFFSET(0x1E77C7E0)

inline static constexpr unsigned int NABFFLHELJI_TypeDefinitionIndex = 12152;

class NABFFLHELJI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::FPCAGDEJCKK*>* LHGKCHCNPEH; // 0x28
	::BOLFNNPKNHP KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NABFFLHELJI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NABFFLHELJI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NABFFLHELJI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NABFFLHELJI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NABFFLHELJI_HLAKNAIHFME_OFFSET))(this);
	}

	::FPCAGDEJCKK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FPCAGDEJCKK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NABFFLHELJI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
