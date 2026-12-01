#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLFKILHJENK.h"

class MPGKBIIAAMM;
namespace System { class String; }

#define MFIDICFEPCP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7A3540)
#define MFIDICFEPCP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7A3600)
#define MFIDICFEPCP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7A35F0)
#define MFIDICFEPCP_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x1E7A3660)
#define MFIDICFEPCP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7A3500)
#define MFIDICFEPCP__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7A3640)

inline static constexpr unsigned int MFIDICFEPCP_TypeDefinitionIndex = 17852;

class MFIDICFEPCP
{
public:
	::MPGKBIIAAMM* BMGHOAPOMMH; // 0x20
	::CLFKILHJENK KCEHKENCMFF; // 0x28
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFIDICFEPCP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFIDICFEPCP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MFIDICFEPCP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFIDICFEPCP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFIDICFEPCP_HLAKNAIHFME_OFFSET))(this);
	}

	::MPGKBIIAAMM* MGCCELPMHIG()
	{
		return ((::MPGKBIIAAMM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFIDICFEPCP_MGCCELPMHIG_OFFSET))(this);
	}
};
