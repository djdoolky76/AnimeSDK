#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPOJMMMOBCA.h"

class CEGKPBJHGGG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IGCJICDHIAI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16374880)
#define IGCJICDHIAI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16374B10)
#define IGCJICDHIAI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16374A90)
#define IGCJICDHIAI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16374BB0)
#define IGCJICDHIAI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16374840)
#define IGCJICDHIAI__CTOR_OFFSET UNITYSDK_OFFSET(0x16374B60)

inline static constexpr unsigned int IGCJICDHIAI_TypeDefinitionIndex = 14928;

class IGCJICDHIAI
{
public:
	::IPOJMMMOBCA KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::CEGKPBJHGGG*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGCJICDHIAI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGCJICDHIAI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IGCJICDHIAI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGCJICDHIAI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGCJICDHIAI_HLAKNAIHFME_OFFSET))(this);
	}

	::CEGKPBJHGGG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CEGKPBJHGGG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IGCJICDHIAI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
