#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/ATLStateInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class B208B2AF927F538C;
namespace System { template <typename T> class Action_1; }

#define ACB5EE87653AD714_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB424B70)
#define ACB5EE87653AD714_A91288EDB6D188EA_OFFSET UNITYSDK_OFFSET(0xB424B90)
#define ACB5EE87653AD714_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB425600)
#define ACB5EE87653AD714_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xB424B80)
#define ACB5EE87653AD714_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xB424AC0)
#define ACB5EE87653AD714_BE48D6222BE7F93B_OFFSET UNITYSDK_OFFSET(0xB4252F0)
#define ACB5EE87653AD714_EA814FC7C413AFBE_OFFSET UNITYSDK_OFFSET(0xB425030)
#define ACB5EE87653AD714_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB4248E0)
#define ACB5EE87653AD714_F3C6AE42D9C439B7_OFFSET UNITYSDK_OFFSET(0xB424760)
#define ACB5EE87653AD714_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB424670)
#define ACB5EE87653AD714_FED80447AA4E2BAF_OFFSET UNITYSDK_OFFSET(0xB425520)
#define ACB5EE87653AD714__CTOR_OFFSET UNITYSDK_OFFSET(0xB425020)

inline static constexpr unsigned int ACB5EE87653AD714_TypeDefinitionIndex = 816;

class ACB5EE87653AD714 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	// static const ::System::Single F15DD7D87384FD20; // 0x0
	::System::Action_1<::miHoYo::HYG::Entities::ATLStateInfo>* B4F34351F28CEDC3; // 0x58
	::B208B2AF927F538C* BDB2050836542342; // 0x60
	::System::Int32 EBFB7A72BD60C3CE; // 0x68
	::System::Single FCA25E0FE50C410A; // 0x6C
	::System::UInt64 B5D54C864F68BC0A; // 0x70
	::System::UInt32 F502202863C767EA; // 0x78
	::System::Single E8466760473D6735; // 0x7C
	::System::Boolean AE09E1BA54B32546; // 0x80
	::System::Boolean BA2385572B07302A; // 0x81
	::System::Byte _padding0[0x2];
	::System::Int32 A72B05FED0F80A19; // 0x84
	::miHoYo::HYG::GameplayTags::GameplayTag B4B7F05F08EC2553; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACB5EE87653AD714__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACB5EE87653AD714_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACB5EE87653AD714_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + ACB5EE87653AD714_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void F3C6AE42D9C439B7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACB5EE87653AD714_F3C6AE42D9C439B7_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACB5EE87653AD714_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + ACB5EE87653AD714_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A91288EDB6D188EA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACB5EE87653AD714_A91288EDB6D188EA_OFFSET))(this);
	}

	::System::Void EA814FC7C413AFBE(::miHoYo::HYG::Entities::ATLStateInfo B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ATLStateInfo))((::PBYTE)hIl2Cpp + ACB5EE87653AD714_EA814FC7C413AFBE_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Boolean BE48D6222BE7F93B(::miHoYo::HYG::Entities::ATLStateInfo B3024CD6CFE45067, ::System::Int32& ABCBFBB1BE29005E, ::System::Single& A9FD714CC40CC576)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::ATLStateInfo, ::System::Int32&, ::System::Single&))((::PBYTE)hIl2Cpp + ACB5EE87653AD714_BE48D6222BE7F93B_OFFSET))(this, B3024CD6CFE45067, ABCBFBB1BE29005E, A9FD714CC40CC576);
	}

	::System::Void FED80447AA4E2BAF(::System::Single F6D04BD4BCF02BD4, ::System::UInt32 A798D77589A1327C, ::System::Boolean F0CC12B61CDADB4D, ::miHoYo::HYG::GameplayTags::GameplayTag FCF5A93142F007F0)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::UInt32, ::System::Boolean, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + ACB5EE87653AD714_FED80447AA4E2BAF_OFFSET))(this, F6D04BD4BCF02BD4, A798D77589A1327C, F0CC12B61CDADB4D, FCF5A93142F007F0);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACB5EE87653AD714_B733EEAA29E5306F_OFFSET))(this);
	}
};
