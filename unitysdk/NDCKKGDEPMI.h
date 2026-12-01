#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNEKEBOPCKF.h"

class GKFOOGAFGLK;
namespace System { class String; }

#define NDCKKGDEPMI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D7F7140)
#define NDCKKGDEPMI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D7F71F0)
#define NDCKKGDEPMI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D7F71E0)
#define NDCKKGDEPMI_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x1D7F7250)
#define NDCKKGDEPMI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D7F7100)
#define NDCKKGDEPMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7F7230)

inline static constexpr unsigned int NDCKKGDEPMI_TypeDefinitionIndex = 16243;

class NDCKKGDEPMI
{
public:
	::GKFOOGAFGLK* BMGHOAPOMMH; // 0x20
	::DNEKEBOPCKF KCEHKENCMFF; // 0x28
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDCKKGDEPMI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDCKKGDEPMI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NDCKKGDEPMI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDCKKGDEPMI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDCKKGDEPMI_HLAKNAIHFME_OFFSET))(this);
	}

	::GKFOOGAFGLK* MGCCELPMHIG()
	{
		return ((::GKFOOGAFGLK*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDCKKGDEPMI_MGCCELPMHIG_OFFSET))(this);
	}
};
