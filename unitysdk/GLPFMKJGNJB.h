#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JJJJACBEBLJ.h"

class FGGBJJPIFDI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GLPFMKJGNJB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x188ED340)
#define GLPFMKJGNJB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x188ED5D0)
#define GLPFMKJGNJB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x188ED550)
#define GLPFMKJGNJB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x188ED670)
#define GLPFMKJGNJB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x188ED300)
#define GLPFMKJGNJB__CTOR_OFFSET UNITYSDK_OFFSET(0x188ED620)

inline static constexpr unsigned int GLPFMKJGNJB_TypeDefinitionIndex = 13155;

class GLPFMKJGNJB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::JJJJACBEBLJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::FGGBJJPIFDI*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPFMKJGNJB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPFMKJGNJB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GLPFMKJGNJB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPFMKJGNJB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPFMKJGNJB_HLAKNAIHFME_OFFSET))(this);
	}

	::FGGBJJPIFDI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FGGBJJPIFDI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GLPFMKJGNJB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
