#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCKNHNMKHNP.h"

class GHJNGBOBDHN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PLLEMCOGIEF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EDC82E0)
#define PLLEMCOGIEF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EDC8570)
#define PLLEMCOGIEF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EDC84F0)
#define PLLEMCOGIEF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EDC85C0)
#define PLLEMCOGIEF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EDC82A0)
#define PLLEMCOGIEF__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDC8250)

inline static constexpr unsigned int PLLEMCOGIEF_TypeDefinitionIndex = 16824;

class PLLEMCOGIEF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::JCKNHNMKHNP KCEHKENCMFF; // 0x28
	::Il2CppArray<::GHJNGBOBDHN*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLEMCOGIEF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLEMCOGIEF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PLLEMCOGIEF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLEMCOGIEF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLEMCOGIEF_HLAKNAIHFME_OFFSET))(this);
	}

	::GHJNGBOBDHN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GHJNGBOBDHN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PLLEMCOGIEF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
