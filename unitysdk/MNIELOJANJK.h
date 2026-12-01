#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEHBNMMBMKG.h"

class GONNKNLLFJP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MNIELOJANJK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7ABA90)
#define MNIELOJANJK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7ABD20)
#define MNIELOJANJK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7ABCA0)
#define MNIELOJANJK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7ABD70)
#define MNIELOJANJK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7ABA50)
#define MNIELOJANJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7ABA00)

inline static constexpr unsigned int MNIELOJANJK_TypeDefinitionIndex = 16749;

class MNIELOJANJK
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::HEHBNMMBMKG KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::GONNKNLLFJP*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNIELOJANJK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNIELOJANJK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MNIELOJANJK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNIELOJANJK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNIELOJANJK_HLAKNAIHFME_OFFSET))(this);
	}

	::GONNKNLLFJP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GONNKNLLFJP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MNIELOJANJK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
