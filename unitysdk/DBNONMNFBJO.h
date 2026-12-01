#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Variable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DMEGPLNGMEN;
class HHNMCKBIJAE;
class KPFOCPONJBG;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }

#define DBNONMNFBJO_DEFCMKDNFHE_OFFSET UNITYSDK_OFFSET(0x13AD92F0)
#define DBNONMNFBJO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13AD7F20)
#define DBNONMNFBJO_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x13AD7F80)
#define DBNONMNFBJO_JIJPAJIBBAC_OFFSET UNITYSDK_OFFSET(0x13AD9390)
#define DBNONMNFBJO_PROCESS_1_OFFSET UNITYSDK_OFFSET(0x13AD8E10)
#define DBNONMNFBJO_PROCESS_OFFSET UNITYSDK_OFFSET(0x13AD8580)
#define DBNONMNFBJO__CTOR_OFFSET UNITYSDK_OFFSET(0x13AD7EF0)

inline static constexpr unsigned int DBNONMNFBJO_TypeDefinitionIndex = 63230;

class DBNONMNFBJO : public ::System::Object
{
public:
	::Foundation::Variable_1<::UnityEngine::Quaternion> CJONJLJOAEH; // 0x10
	::System::Byte _padding0[0x20];
	::NPMDJLIFFLE* LAKIOGFEJND; // 0x38
	::HHNMCKBIJAE* PPCNICOBGEJ; // 0x40
	::DMEGPLNGMEN* AOCLMPKNKBM; // 0x48
	::System::Action* DFDIFIHOIMO; // 0x50
	::UnityEngine::Vector2 CBPJCDJIFOL; // 0x58
	::UnityEngine::Vector2 OLDLHJFNAPH; // 0x60
	::System::Int32 DELMHOBIJAA; // 0x68
	::System::Boolean DHNBMCJNFNE; // 0x6C

	::System::Void _ctor(::UnityEngine::Vector2 LLMGOFFFCDA, ::Foundation::Variable_1<::UnityEngine::Quaternion> JPKFDPMINND)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::Foundation::Variable_1<::UnityEngine::Quaternion>))((::PBYTE)hIl2Cpp + DBNONMNFBJO__CTOR_OFFSET))(this, LLMGOFFFCDA, JPKFDPMINND);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBNONMNFBJO_DISPOSE_OFFSET))(this);
	}

	::System::Void Initialize(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DBNONMNFBJO_INITIALIZE_OFFSET))(this, GKLLGGAELNG);
	}

	::UnityEngine::Vector3 Process(::KPFOCPONJBG* DNDEDPBHDOD, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::KPFOCPONJBG*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + DBNONMNFBJO_PROCESS_OFFSET))(this, DNDEDPBHDOD, FAMHCMKDHNF, GPFCLIJHAMB);
	}

	::UnityEngine::Quaternion Process_1(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + DBNONMNFBJO_PROCESS_1_OFFSET))(this, FAMHCMKDHNF, GPFCLIJHAMB);
	}

	::System::Void DEFCMKDNFHE(::UnityEngine::Vector2 DNDEDPBHDOD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DBNONMNFBJO_DEFCMKDNFHE_OFFSET))(this, DNDEDPBHDOD);
	}

	::UnityEngine::Vector2 JIJPAJIBBAC()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + DBNONMNFBJO_JIJPAJIBBAC_OFFSET))(this);
	}
};
