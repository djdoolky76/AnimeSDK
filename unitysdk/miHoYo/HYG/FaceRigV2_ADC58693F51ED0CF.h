#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B40F268EFE949ABA.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FaceRigV2_CtrlSide.h"

namespace System { class String; }
namespace miHoYo::HYG { class AddCtrl; }

#define MIHOYO_HYG_FACERIGV2_ADC58693F51ED0CF__CTOR_OFFSET UNITYSDK_OFFSET(0xB1AD390)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FaceRigV2_ADC58693F51ED0CF_TypeDefinitionIndex = 6569;

	class FaceRigV2_ADC58693F51ED0CF : public ::System::Object
	{
	public:
		::B40F268EFE949ABA B3700D134480FC22; // 0x10
		::miHoYo::HYG::AddCtrl* A66D47E1585A19DA; // 0x20
		::System::String* A18997EBA7062D3E; // 0x28
		::B40F268EFE949ABA F3074FC7D439D5E1; // 0x30
		::System::String* B001364A419704FF; // 0x40
		::Il2CppArray<::B40F268EFE949ABA>* B1FD00859FB64FDF; // 0x48
		::Il2CppArray<::B40F268EFE949ABA>* F094C6A92C84B113; // 0x50
		::miHoYo::HYG::AddCtrl* F93311712CE2368C; // 0x58
		::B40F268EFE949ABA E5B8690A24EA7B4D; // 0x60
		::System::Boolean ACC904D6A73162EF; // 0x70
		::System::Boolean F7B06EF796F4E998; // 0x71
		::System::Byte _padding0[0x2];
		::miHoYo::HYG::FaceRigV2_CtrlSide A2135811BC9278BD; // 0x74
		::System::Single F3E35B6E2D59DC7C; // 0x78
		::System::Boolean EEABC6D505FF45FC; // 0x7C
		::System::Boolean F38739FE9F4BE4C1; // 0x7D
		::System::Boolean FBB5E9A7F7BC058F; // 0x7E
		::System::Boolean A700BD141F24CB68; // 0x7F
		::System::Boolean ECE230769612E45D; // 0x80
		::System::Boolean F3DD0F3762A4F2FE; // 0x81
		::System::Boolean B0DB38BB3F1A5BB5; // 0x82
		::System::Boolean F34952300842EC02; // 0x83
		::System::Single B817D2B0226D8F47; // 0x84
		::System::Boolean F0DF829706B356CD; // 0x88
		::System::Boolean ACAAB6D8D0F25F62; // 0x89
		::System::Boolean BB897F38A6B89B7D; // 0x8A
		::System::Byte _padding1[0x1];
		::System::Single A2D478C064AC6369; // 0x8C
		::System::Single FDCDA0A16189D322; // 0x90
		::System::Single BFA446CE88072280; // 0x94

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_ADC58693F51ED0CF__CTOR_OFFSET))(this);
		}
	};
}
