#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MCOAELGOHOC_DLJHHHAFJJK_OFFSET UNITYSDK_OFFSET(0x15DC0EA0)
#define MCOAELGOHOC_ENBGKOFMMMM_OFFSET UNITYSDK_OFFSET(0x15DC0DB0)
#define MCOAELGOHOC_IOLCINJHOBP_1_OFFSET UNITYSDK_OFFSET(0x15DC0AB0)
#define MCOAELGOHOC_IOLCINJHOBP_2_OFFSET UNITYSDK_OFFSET(0x15DC0CA0)
#define MCOAELGOHOC_IOLCINJHOBP_OFFSET UNITYSDK_OFFSET(0x15DC0A60)
#define MCOAELGOHOC_KFACLCGMDDO_OFFSET UNITYSDK_OFFSET(0x15DC0A00)
#define MCOAELGOHOC_LIPHDLJEGIE_OFFSET UNITYSDK_OFFSET(0x15DC0D60)
#define MCOAELGOHOC_PJIOHNGMHEA_OFFSET UNITYSDK_OFFSET(0x15DC0C20)
#define MCOAELGOHOC__CTOR_OFFSET UNITYSDK_OFFSET(0x15DC0E90)

inline static constexpr unsigned int MCOAELGOHOC_TypeDefinitionIndex = 75492;

class MCOAELGOHOC : public ::System::Object
{
public:
	// static const ::System::Int32 AGNNIPOMOCJ = 0x7FFFFFFF; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOAELGOHOC__CTOR_OFFSET))(this);
	}

	::System::Double KFACLCGMDDO()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOAELGOHOC_KFACLCGMDDO_OFFSET))(this);
	}

	::System::Int32 IOLCINJHOBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOAELGOHOC_IOLCINJHOBP_OFFSET))(this);
	}

	::System::Int32 IOLCINJHOBP_1(::System::Int32 MLDKJGPIENO, ::System::Int32 NEHCFJOIMHL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MCOAELGOHOC_IOLCINJHOBP_1_OFFSET))(this, MLDKJGPIENO, NEHCFJOIMHL);
	}

	::System::Int32 IOLCINJHOBP_2(::System::Int32 NEHCFJOIMHL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MCOAELGOHOC_IOLCINJHOBP_2_OFFSET))(this, NEHCFJOIMHL);
	}

	::System::Double LIPHDLJEGIE()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOAELGOHOC_LIPHDLJEGIE_OFFSET))(this);
	}

	::System::Void ENBGKOFMMMM(::Il2CppArray<::System::Byte>* EBKGGGDEHMD)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MCOAELGOHOC_ENBGKOFMMMM_OFFSET))(this, EBKGGGDEHMD);
	}

	static ::MCOAELGOHOC* DLJHHHAFJJK(::System::Int32 JOEMPAKFFNM)
	{
		return ((::MCOAELGOHOC*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MCOAELGOHOC_DLJHHHAFJJK_OFFSET))(JOEMPAKFFNM);
	}

	::System::Double PJIOHNGMHEA()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOAELGOHOC_PJIOHNGMHEA_OFFSET))(this);
	}
};
