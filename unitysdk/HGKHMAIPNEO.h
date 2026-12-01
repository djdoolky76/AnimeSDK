#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OGNJOAHNBDA.h"

class MCFAODLPIBG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HGKHMAIPNEO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C29F00)
#define HGKHMAIPNEO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C2A190)
#define HGKHMAIPNEO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C2A110)
#define HGKHMAIPNEO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C2A230)
#define HGKHMAIPNEO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C29EC0)
#define HGKHMAIPNEO__CTOR_OFFSET UNITYSDK_OFFSET(0x16C2A1E0)

inline static constexpr unsigned int HGKHMAIPNEO_TypeDefinitionIndex = 11217;

class HGKHMAIPNEO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::OGNJOAHNBDA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::MCFAODLPIBG*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKHMAIPNEO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKHMAIPNEO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HGKHMAIPNEO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKHMAIPNEO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKHMAIPNEO_HLAKNAIHFME_OFFSET))(this);
	}

	::MCFAODLPIBG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MCFAODLPIBG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HGKHMAIPNEO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
