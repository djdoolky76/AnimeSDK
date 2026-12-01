#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEBPODNNGMF.h"

class EFAODCOHLCC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NBIJEKCAGMI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D7F4930)
#define NBIJEKCAGMI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D7F4BC0)
#define NBIJEKCAGMI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D7F4B40)
#define NBIJEKCAGMI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D7F4C60)
#define NBIJEKCAGMI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D7F48F0)
#define NBIJEKCAGMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7F4C10)

inline static constexpr unsigned int NBIJEKCAGMI_TypeDefinitionIndex = 12160;

class NBIJEKCAGMI
{
public:
	::AEBPODNNGMF KCEHKENCMFF; // 0x20
	::Il2CppArray<::EFAODCOHLCC*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIJEKCAGMI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIJEKCAGMI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NBIJEKCAGMI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIJEKCAGMI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIJEKCAGMI_HLAKNAIHFME_OFFSET))(this);
	}

	::EFAODCOHLCC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EFAODCOHLCC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBIJEKCAGMI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
