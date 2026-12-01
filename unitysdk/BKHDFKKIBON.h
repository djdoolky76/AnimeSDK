#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LACFPEFBEAB.h"
#include "unitysdk/System/ValueTuple_2.h"

class JMODLKOBCDA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BKHDFKKIBON_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174DA5D0)
#define BKHDFKKIBON_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174DA830)
#define BKHDFKKIBON_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174DA7B0)
#define BKHDFKKIBON_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174DA8D0)
#define BKHDFKKIBON_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174DA590)
#define BKHDFKKIBON__CTOR_OFFSET UNITYSDK_OFFSET(0x174DA880)

inline static constexpr unsigned int BKHDFKKIBON_TypeDefinitionIndex = 14141;

class BKHDFKKIBON
{
public:
	::Il2CppArray<::JMODLKOBCDA*>* LHGKCHCNPEH; // 0x20
	::LACFPEFBEAB KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHDFKKIBON__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHDFKKIBON_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BKHDFKKIBON_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHDFKKIBON_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHDFKKIBON_HLAKNAIHFME_OFFSET))(this);
	}

	::JMODLKOBCDA* KEPAGLBPLBM(::System::Int32 HBNEJNMAJCH, ::System::Int32 CJFLKJBAPMD)
	{
		return ((::JMODLKOBCDA*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BKHDFKKIBON_KEPAGLBPLBM_OFFSET))(this, HBNEJNMAJCH, CJFLKJBAPMD);
	}
};
