#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A1121A4CB21A7383.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define B3BD656E04903038_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xCAEC1E0)
#define B3BD656E04903038_A6841B02F8ED7D02_OFFSET UNITYSDK_OFFSET(0xCAEC1C0)
#define B3BD656E04903038_B36690CBDF5D4021_OFFSET UNITYSDK_OFFSET(0xCAEC200)
#define B3BD656E04903038_EC8AC0730B08D22E_OFFSET UNITYSDK_OFFSET(0xCAEC270)
#define B3BD656E04903038_EFE76A36F051EB8B_OFFSET UNITYSDK_OFFSET(0xCAEC320)
#define B3BD656E04903038_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xCAEC350)
#define B3BD656E04903038_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xCAEC1F0)
#define B3BD656E04903038_F36EDD18A35E58D1_OFFSET UNITYSDK_OFFSET(0xCAEC1D0)
#define B3BD656E04903038_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xCAEC100)
#define B3BD656E04903038__CTOR_OFFSET UNITYSDK_OFFSET(0xCAEC620)

inline static constexpr unsigned int B3BD656E04903038_TypeDefinitionIndex = 15324;

class B3BD656E04903038 : public ::A1121A4CB21A7383
{
public:
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* A2FCD1A840C24ABE; // 0xA0
	::System::UInt32 A53BB9C1EE068186; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3BD656E04903038__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3BD656E04903038_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* A6841B02F8ED7D02()
	{
		return ((::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B3BD656E04903038_A6841B02F8ED7D02_OFFSET))(this);
	}

	::System::UInt32 F36EDD18A35E58D1()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + B3BD656E04903038_F36EDD18A35E58D1_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3BD656E04903038_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B3BD656E04903038_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B36690CBDF5D4021(::miHoYo::HYG::Entities::Entity EFED0951835C224F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B3BD656E04903038_B36690CBDF5D4021_OFFSET))(this, EFED0951835C224F);
	}

	::System::Void EC8AC0730B08D22E(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B3BD656E04903038_EC8AC0730B08D22E_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EFE76A36F051EB8B(::miHoYo::HYG::Entities::Entity EFED0951835C224F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B3BD656E04903038_EFE76A36F051EB8B_OFFSET))(this, EFED0951835C224F);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B3BD656E04903038_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
