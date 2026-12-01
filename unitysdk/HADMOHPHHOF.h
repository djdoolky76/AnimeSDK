#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBJOGBJDOHI.h"

class NDKHOMCECOC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HADMOHPHHOF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14547340)
#define HADMOHPHHOF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145476A0)
#define HADMOHPHHOF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14547620)
#define HADMOHPHHOF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14547740)
#define HADMOHPHHOF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14547300)
#define HADMOHPHHOF__CTOR_OFFSET UNITYSDK_OFFSET(0x145476F0)

inline static constexpr unsigned int HADMOHPHHOF_TypeDefinitionIndex = 9307;

class HADMOHPHHOF
{
public:
	::HBJOGBJDOHI KCEHKENCMFF; // 0x20
	::Il2CppArray<::NDKHOMCECOC*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HADMOHPHHOF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HADMOHPHHOF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HADMOHPHHOF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HADMOHPHHOF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HADMOHPHHOF_HLAKNAIHFME_OFFSET))(this);
	}

	::NDKHOMCECOC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NDKHOMCECOC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HADMOHPHHOF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
