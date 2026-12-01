#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLCCOCPBOGK.h"

class HKIMKLABPCI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FFKFJBAGJJL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168BB210)
#define FFKFJBAGJJL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168BB4A0)
#define FFKFJBAGJJL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168BB420)
#define FFKFJBAGJJL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x168BB540)
#define FFKFJBAGJJL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168BB1D0)
#define FFKFJBAGJJL__CTOR_OFFSET UNITYSDK_OFFSET(0x168BB4F0)

inline static constexpr unsigned int FFKFJBAGJJL_TypeDefinitionIndex = 12151;

class FFKFJBAGJJL
{
public:
	::Il2CppArray<::HKIMKLABPCI*>* LHGKCHCNPEH; // 0x20
	::GLCCOCPBOGK KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKFJBAGJJL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKFJBAGJJL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FFKFJBAGJJL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKFJBAGJJL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKFJBAGJJL_HLAKNAIHFME_OFFSET))(this);
	}

	::HKIMKLABPCI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HKIMKLABPCI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFKFJBAGJJL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
