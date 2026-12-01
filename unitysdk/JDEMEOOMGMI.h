#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define JDEMEOOMGMI_DJOFIJCODKK_1_OFFSET UNITYSDK_OFFSET(0x1C910C20)
#define JDEMEOOMGMI_DJOFIJCODKK_OFFSET UNITYSDK_OFFSET(0x1C910780)
#define JDEMEOOMGMI_EHEALHBBOBF_OFFSET UNITYSDK_OFFSET(0x1C910CD0)
#define JDEMEOOMGMI_EHECLLLJDPB_OFFSET UNITYSDK_OFFSET(0x1C910D80)
#define JDEMEOOMGMI_GPEJKOBFMDD_OFFSET UNITYSDK_OFFSET(0x1C910830)
#define JDEMEOOMGMI_IGJJEPOCAKB_OFFSET UNITYSDK_OFFSET(0x1C910B60)
#define JDEMEOOMGMI_KJLNCOMJOBN_OFFSET UNITYSDK_OFFSET(0x1C9109A0)
#define JDEMEOOMGMI_LEAFGCIFMMP_OFFSET UNITYSDK_OFFSET(0x1C910DC0)
#define JDEMEOOMGMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1C910650)

inline static constexpr unsigned int JDEMEOOMGMI_TypeDefinitionIndex = 86161;

class JDEMEOOMGMI : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::Vector3>* GDAIBKNGIPL; // 0x10
	::System::Boolean AMFFLEEONGL; // 0x18
	::System::Byte _padding0[0x3];
	::System::Single MLGLEJOEFFM; // 0x1C
	::System::Single FHPCGIDFIFF; // 0x20
	::UnityEngine::Vector3 FGFFJMCCPBL; // 0x24
	::System::Single KJIFOGGKGCO; // 0x30
	::System::Single BAGILEGLDBH; // 0x34
	::UnityEngine::Vector3 FBAICHJEAMB; // 0x38
	::System::Single GCCDKDEBJLP; // 0x44
	::System::Single KAPLAGAADJL; // 0x48

	::System::Void _ctor(::UnityEngine::Vector3 IGGHIOHLKJF, ::UnityEngine::Vector3 PGIMLGOAOFM, ::System::Single FBMLKJCNIPO, ::System::Single MBFGBCCOLBJ, ::System::Single GOOJOCCBDBG, ::System::Single BIPOIEHEOCE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + JDEMEOOMGMI__CTOR_OFFSET))(this, IGGHIOHLKJF, PGIMLGOAOFM, FBMLKJCNIPO, MBFGBCCOLBJ, GOOJOCCBDBG, BIPOIEHEOCE);
	}

	::System::Void DJOFIJCODKK(::UnityEngine::Vector3 JCDCENEMAIH, ::System::Single EAOPOBOIJIL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + JDEMEOOMGMI_DJOFIJCODKK_OFFSET))(this, JCDCENEMAIH, EAOPOBOIJIL);
	}

	::System::Void GPEJKOBFMDD(::UnityEngine::Vector3 JCDCENEMAIH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JDEMEOOMGMI_GPEJKOBFMDD_OFFSET))(this, JCDCENEMAIH);
	}

	::System::Void KJLNCOMJOBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDEMEOOMGMI_KJLNCOMJOBN_OFFSET))(this);
	}

	::System::Void IGJJEPOCAKB(::UnityEngine::Vector3 ECJEKNPFLMF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JDEMEOOMGMI_IGJJEPOCAKB_OFFSET))(this, ECJEKNPFLMF);
	}

	::System::Void DJOFIJCODKK_1(::UnityEngine::Vector3 JCDCENEMAIH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JDEMEOOMGMI_DJOFIJCODKK_1_OFFSET))(this, JCDCENEMAIH);
	}

	::System::Void EHEALHBBOBF(::UnityEngine::Vector3 JCDCENEMAIH, ::System::Single EAOPOBOIJIL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + JDEMEOOMGMI_EHEALHBBOBF_OFFSET))(this, JCDCENEMAIH, EAOPOBOIJIL);
	}

	::System::Void EHECLLLJDPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDEMEOOMGMI_EHECLLLJDPB_OFFSET))(this);
	}

	::UnityEngine::Vector3 LEAFGCIFMMP(::System::Single EAOPOBOIJIL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JDEMEOOMGMI_LEAFGCIFMMP_OFFSET))(this, EAOPOBOIJIL);
	}
};
