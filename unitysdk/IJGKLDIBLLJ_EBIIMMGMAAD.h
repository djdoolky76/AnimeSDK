#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class OEICONKBLCH;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System { template <typename T> class WeakReference_1; }

#define IJGKLDIBLLJ_EBIIMMGMAAD_GET_ISINCAMERAVIEW_OFFSET UNITYSDK_OFFSET(0xD05B570)
#define IJGKLDIBLLJ_EBIIMMGMAAD_GET_SHOULDCONTINUE_OFFSET UNITYSDK_OFFSET(0xD05B560)
#define IJGKLDIBLLJ_EBIIMMGMAAD_ISBINDTOTHISENTITY_OFFSET UNITYSDK_OFFSET(0xD05C2B0)
#define IJGKLDIBLLJ_EBIIMMGMAAD_KKKEEFFFFBC_OFFSET UNITYSDK_OFFSET(0xD05BF30)
#define IJGKLDIBLLJ_EBIIMMGMAAD_NPJOBBHDEGF_OFFSET UNITYSDK_OFFSET(0xD05BB60)
#define IJGKLDIBLLJ_EBIIMMGMAAD_UPDATEINCAMERAVIEW_OFFSET UNITYSDK_OFFSET(0xD05B580)
#define IJGKLDIBLLJ_EBIIMMGMAAD_UPDATETARGETENTITYID_OFFSET UNITYSDK_OFFSET(0xD05C310)
#define IJGKLDIBLLJ_EBIIMMGMAAD__CTOR_OFFSET UNITYSDK_OFFSET(0xD05C360)

inline static constexpr unsigned int IJGKLDIBLLJ_EBIIMMGMAAD_TypeDefinitionIndex = 54791;

class IJGKLDIBLLJ_EBIIMMGMAAD : public ::System::Object
{
public:
	// static const ::System::Single MGBLKAGHJLI; // 0x0
	::System::String* PLKMKNJELPC; // 0x10
	::System::WeakReference_1<::OEICONKBLCH*>* ILLKFMMOMFL; // 0x18
	::System::Single GMABACEDKMH; // 0x20
	::System::UInt32 OPOJBPJBBOH; // 0x24
	::System::Int32 APPNJNNGLDG; // 0x28
	::System::Boolean IAJGNKKFNKI; // 0x2C
	::System::Boolean NIAIEKNLLHN; // 0x2D
	::System::Boolean OILAHDNCNMM; // 0x2E

	::System::Void _ctor(::OEICONKBLCH* DFAEJKIBHIJ, ::System::String* EDECDCOEEDC, ::System::Int32 JJMMFOPHPEH, ::System::UInt32 PPBFFOGFOEO)
	{
		return ((::System::Void(*)(::PVOID, ::OEICONKBLCH*, ::System::String*, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_EBIIMMGMAAD__CTOR_OFFSET))(this, DFAEJKIBHIJ, EDECDCOEEDC, JJMMFOPHPEH, PPBFFOGFOEO);
	}

	::System::Boolean get_ShouldContinue()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_EBIIMMGMAAD_GET_SHOULDCONTINUE_OFFSET))(this);
	}

	::System::Boolean get_IsInCameraView()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_EBIIMMGMAAD_GET_ISINCAMERAVIEW_OFFSET))(this);
	}

	::System::Void UpdateInCameraView()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_EBIIMMGMAAD_UPDATEINCAMERAVIEW_OFFSET))(this);
	}

	::System::Boolean IsBindToThisEntity(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_EBIIMMGMAAD_ISBINDTOTHISENTITY_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void UpdateTargetEntityID(::System::UInt32 GJEIFDLFOOJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_EBIIMMGMAAD_UPDATETARGETENTITYID_OFFSET))(this, GJEIFDLFOOJ);
	}

	::System::Boolean NPJOBBHDEGF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_EBIIMMGMAAD_NPJOBBHDEGF_OFFSET))(this);
	}

	::System::Boolean KKKEEFFFFBC(::UnityEngine::Vector3 DPMGKOELAAK)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_EBIIMMGMAAD_KKKEEFFFFBC_OFFSET))(this, DPMGKOELAAK);
	}
};
