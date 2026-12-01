#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPACNIAEHLA.h"

class HKOMINHAEPN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DBBGCCHMAIG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AEAC20)
#define DBBGCCHMAIG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AEAEB0)
#define DBBGCCHMAIG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AEAE30)
#define DBBGCCHMAIG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17AEAF50)
#define DBBGCCHMAIG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AEABE0)
#define DBBGCCHMAIG__CTOR_OFFSET UNITYSDK_OFFSET(0x17AEAF00)

inline static constexpr unsigned int DBBGCCHMAIG_TypeDefinitionIndex = 11042;

class DBBGCCHMAIG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::HKOMINHAEPN*>* LHGKCHCNPEH; // 0x28
	::KPACNIAEHLA KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBGCCHMAIG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBGCCHMAIG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DBBGCCHMAIG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBGCCHMAIG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBGCCHMAIG_HLAKNAIHFME_OFFSET))(this);
	}

	::HKOMINHAEPN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HKOMINHAEPN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBBGCCHMAIG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
