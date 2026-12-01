#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AENOGDIDNIH.h"

class AMGPIPIBHEA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ADEMKJIOAON_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CF71B30)
#define ADEMKJIOAON_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CF71DC0)
#define ADEMKJIOAON_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CF71D40)
#define ADEMKJIOAON_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CF71E60)
#define ADEMKJIOAON_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CF71AF0)
#define ADEMKJIOAON__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF71E10)

inline static constexpr unsigned int ADEMKJIOAON_TypeDefinitionIndex = 13826;

class ADEMKJIOAON
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::AMGPIPIBHEA*>* LHGKCHCNPEH; // 0x28
	::AENOGDIDNIH KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADEMKJIOAON__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADEMKJIOAON_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ADEMKJIOAON_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADEMKJIOAON_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADEMKJIOAON_HLAKNAIHFME_OFFSET))(this);
	}

	::AMGPIPIBHEA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AMGPIPIBHEA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ADEMKJIOAON_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
