#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAFELMEEDLK.h"

class CGLICFCBFOE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GCLIFNCMABM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x177F9BA0)
#define GCLIFNCMABM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x177F9F00)
#define GCLIFNCMABM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x177F9E80)
#define GCLIFNCMABM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x177F9FA0)
#define GCLIFNCMABM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x177F9B60)
#define GCLIFNCMABM__CTOR_OFFSET UNITYSDK_OFFSET(0x177F9F50)

inline static constexpr unsigned int GCLIFNCMABM_TypeDefinitionIndex = 15179;

class GCLIFNCMABM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::CGLICFCBFOE*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::JAFELMEEDLK KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCLIFNCMABM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCLIFNCMABM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GCLIFNCMABM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCLIFNCMABM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCLIFNCMABM_HLAKNAIHFME_OFFSET))(this);
	}

	::CGLICFCBFOE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CGLICFCBFOE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GCLIFNCMABM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
