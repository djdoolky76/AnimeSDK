#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAILOHOFPHA.h"

class GOOJLONNINO;
namespace System { class String; }

#define EPHHEPCLCGD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16927CD0)
#define EPHHEPCLCGD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16927D80)
#define EPHHEPCLCGD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16927D70)
#define EPHHEPCLCGD_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x16927DE0)
#define EPHHEPCLCGD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16927C90)
#define EPHHEPCLCGD__CTOR_OFFSET UNITYSDK_OFFSET(0x16927DC0)

inline static constexpr unsigned int EPHHEPCLCGD_TypeDefinitionIndex = 15246;

class EPHHEPCLCGD
{
public:
	::GOOJLONNINO* BMGHOAPOMMH; // 0x20
	::HAILOHOFPHA KCEHKENCMFF; // 0x28
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHHEPCLCGD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHHEPCLCGD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EPHHEPCLCGD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHHEPCLCGD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHHEPCLCGD_HLAKNAIHFME_OFFSET))(this);
	}

	::GOOJLONNINO* MGCCELPMHIG()
	{
		return ((::GOOJLONNINO*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHHEPCLCGD_MGCCELPMHIG_OFFSET))(this);
	}
};
