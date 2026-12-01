#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PONHIFLDDDJ;
namespace MoleMole { class UIBaseScenePageController; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define EJEHFGBFOLC_GCPCJIPGOCO_CFOKAHDMAEL_OFFSET UNITYSDK_OFFSET(0x171069E0)
#define EJEHFGBFOLC_GCPCJIPGOCO_KCPAFHOICIO_OFFSET UNITYSDK_OFFSET(0x17106830)
#define EJEHFGBFOLC_GCPCJIPGOCO__CTOR_OFFSET UNITYSDK_OFFSET(0x17106820)

inline static constexpr unsigned int EJEHFGBFOLC_GCPCJIPGOCO_TypeDefinitionIndex = 80154;

class EJEHFGBFOLC_GCPCJIPGOCO : public ::System::Object
{
public:
	::System::String* PFNADPLBBPK; // 0x10
	::System::Action_1<::System::Boolean>* GPMEDNHAPKM; // 0x18
	::PONHIFLDDDJ* JHNLFNMPLGP; // 0x20
	::System::Action_1<::System::Boolean>* DGMOCBKEOAH; // 0x28
	::Il2CppArray<::System::Int32>* FBJACPJIBBJ; // 0x30
	::MoleMole::UIControllerContextBase* JFOCNGJBBPF; // 0x38
	::MoleMole::UIBaseScenePageController* BIHIFKOIDGN; // 0x40
	::System::UInt32 EHDCPAPHGCP; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJEHFGBFOLC_GCPCJIPGOCO__CTOR_OFFSET))(this);
	}

	::System::Void KCPAFHOICIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJEHFGBFOLC_GCPCJIPGOCO_KCPAFHOICIO_OFFSET))(this);
	}

	::System::Void CFOKAHDMAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJEHFGBFOLC_GCPCJIPGOCO_CFOKAHDMAEL_OFFSET))(this);
	}
};
