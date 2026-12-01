#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LEGIJGDDHDF.h"

class GKNLMINLBOB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DOPLPPNFGEG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190C3B40)
#define DOPLPPNFGEG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190C3DD0)
#define DOPLPPNFGEG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190C3D50)
#define DOPLPPNFGEG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190C3B00)
#define DOPLPPNFGEG__CTOR_OFFSET UNITYSDK_OFFSET(0x190C3E20)

inline static constexpr unsigned int DOPLPPNFGEG_TypeDefinitionIndex = 15989;

class DOPLPPNFGEG
{
public:
	::LEGIJGDDHDF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::GKNLMINLBOB*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOPLPPNFGEG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOPLPPNFGEG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DOPLPPNFGEG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOPLPPNFGEG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOPLPPNFGEG_HLAKNAIHFME_OFFSET))(this);
	}
};
