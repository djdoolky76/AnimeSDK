#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HygHitLocation.h"
#include "unitysdk/MovePipelineInput.h"
#include "unitysdk/MovePipelineKind.h"
#include "unitysdk/MovePipelineStep.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/MovementSourceType.h"

namespace System { class String; }

#define BBDC5728CB218491_E652170C60FF37B3_OFFSET UNITYSDK_OFFSET(0xB2D0850)
#define BBDC5728CB218491_F466DA578D94821C_OFFSET UNITYSDK_OFFSET(0xB2D0AE0)
#define BBDC5728CB218491__CTOR_OFFSET UNITYSDK_OFFSET(0xB2D0AA0)

inline static constexpr unsigned int BBDC5728CB218491_TypeDefinitionIndex = 6982;

class BBDC5728CB218491 : public ::System::Object
{
public:
	::Il2CppArray<::MovePipelineStep>* F59855CCB64FDC35; // 0x10
	::System::Boolean B7FE383852A10195; // 0x18
	::System::Byte _padding0[0x3];
	::MovePipelineKind E5BF7136563FAB18; // 0x1C
	::System::Single F81ED7C7768F6CA9; // 0x20
	::System::Boolean A3F6FF7DB8C79113; // 0x24
	::System::Boolean EC678F84331D2DC6; // 0x25
	::System::Boolean E4242C248C12EA2F; // 0x26
	::System::Boolean E0E291641F480FFB; // 0x27
	::miHoYo::HYG::Entities::MovementSourceType FF234AD3F764F6AB; // 0x28
	::System::Int32 FEC59C9AE9D6FF43; // 0x2C
	::HygHitLocation BAFD249B3BB53092; // 0x30
	::System::Boolean B2CB90B7CA52C24F; // 0x34
	::System::Boolean A1D5AD8006A55A9E; // 0x35
	::System::Boolean AAA2786BFA8816C2; // 0x36
	::System::Boolean ACE51B474D1725CB; // 0x37
	::miHoYo::HYG::Entities::MovementSourceType AE7CB7ABEE1EA014; // 0x38
	::MovePipelineInput ED98CF975E7FF3B0; // 0x3C
	::System::Int32 F5DF2CCC7A82976F; // 0x48
	::System::Int32 B628FC1ED3FF86EE; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDC5728CB218491__CTOR_OFFSET))(this);
	}

	::System::String* E652170C60FF37B3()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDC5728CB218491_E652170C60FF37B3_OFFSET))(this);
	}

	::System::Boolean F466DA578D94821C()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDC5728CB218491_F466DA578D94821C_OFFSET))(this);
	}
};
