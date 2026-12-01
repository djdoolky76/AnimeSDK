#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DIEIPDIKCHK;
class OGALDGMPDFM;
namespace UnityEngine { class Transform; }

#define HMGGDGHHKBA_GIPMPJGJHCM_OFFSET UNITYSDK_OFFSET(0x15C04990)
#define HMGGDGHHKBA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15C04A00)
#define HMGGDGHHKBA__CTOR_OFFSET UNITYSDK_OFFSET(0x15C04980)

inline static constexpr unsigned int HMGGDGHHKBA_TypeDefinitionIndex = 76168;

class HMGGDGHHKBA : public ::System::Object
{
public:
	::OGALDGMPDFM* GJHFCKMLOKM; // 0x10
	::UnityEngine::Transform* MDICNHHDMDB; // 0x18
	::DIEIPDIKCHK* MAFNDIJONLF; // 0x20
	::UnityEngine::Vector3 PGEDHIOBGLK; // 0x28
	::UnityEngine::Vector3 LCBFOMMMCDN; // 0x34
	::System::Single DPDGLJLKJOA; // 0x40
	::System::Single PFGEDCPFPCG; // 0x44
	::UnityEngine::Quaternion EFDDPJLGEMD; // 0x48
	::UnityEngine::Vector3 LNIPJHFNKAB; // 0x58
	::System::Single GPJLOKDMGBJ; // 0x64
	::System::Single AJHHGJEMOHN; // 0x68
	::System::Boolean KNONMEKPMCF; // 0x6C
	::System::Boolean CMDFELPCGMK; // 0x6D
	::System::Boolean ECADPMEHBIC; // 0x6E
	::System::Byte _padding0[0x1];
	::System::Single MOCLINIPHHM; // 0x70
	::UnityEngine::Vector3 JGKGNHNAIIA; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMGGDGHHKBA__CTOR_OFFSET))(this);
	}

	::System::Void GIPMPJGJHCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMGGDGHHKBA_GIPMPJGJHCM_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMGGDGHHKBA_MJPNJNDNLIE_OFFSET))(this);
	}
};
