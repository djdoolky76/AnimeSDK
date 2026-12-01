#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDIGABKJJGM.h"

class EAMAHOMJPDC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PNAOLBDHCNM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E79EBD0)
#define PNAOLBDHCNM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E79ED90)
#define PNAOLBDHCNM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E79ED80)
#define PNAOLBDHCNM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E79EE00)
#define PNAOLBDHCNM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E79EB90)
#define PNAOLBDHCNM__CTOR_OFFSET UNITYSDK_OFFSET(0x1E79EDE0)

inline static constexpr unsigned int PNAOLBDHCNM_TypeDefinitionIndex = 10797;

class PNAOLBDHCNM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::GDIGABKJJGM KCEHKENCMFF; // 0x28
	::Il2CppArray<::EAMAHOMJPDC*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAOLBDHCNM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAOLBDHCNM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PNAOLBDHCNM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAOLBDHCNM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAOLBDHCNM_HLAKNAIHFME_OFFSET))(this);
	}

	::EAMAHOMJPDC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EAMAHOMJPDC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PNAOLBDHCNM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
