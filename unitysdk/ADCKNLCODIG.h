#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALAPAFLIBPL.h"

class PKCCOBECKFK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ADCKNLCODIG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1900AD90)
#define ADCKNLCODIG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1900AF50)
#define ADCKNLCODIG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1900AF40)
#define ADCKNLCODIG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1900AFC0)
#define ADCKNLCODIG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1900AD50)
#define ADCKNLCODIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1900AFA0)

inline static constexpr unsigned int ADCKNLCODIG_TypeDefinitionIndex = 11552;

class ADCKNLCODIG
{
public:
	::ALAPAFLIBPL KCEHKENCMFF; // 0x20
	::Il2CppArray<::PKCCOBECKFK*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCKNLCODIG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCKNLCODIG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ADCKNLCODIG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCKNLCODIG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCKNLCODIG_HLAKNAIHFME_OFFSET))(this);
	}

	::PKCCOBECKFK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PKCCOBECKFK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ADCKNLCODIG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
