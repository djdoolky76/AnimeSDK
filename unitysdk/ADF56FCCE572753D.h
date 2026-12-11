#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/SubEntityData.h"

class B673D61514A85AAB;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ADF56FCCE572753D_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB367280)
#define ADF56FCCE572753D_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB367270)
#define ADF56FCCE572753D_E2BD82BA66141877_OFFSET UNITYSDK_OFFSET(0xB367480)
#define ADF56FCCE572753D_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xB367040)
#define ADF56FCCE572753D_ED682D3345EE1501_OFFSET UNITYSDK_OFFSET(0xB3671B0)
#define ADF56FCCE572753D_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB367300)
#define ADF56FCCE572753D_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB367940)
#define ADF56FCCE572753D_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xB367290)
#define ADF56FCCE572753D__CTOR_OFFSET UNITYSDK_OFFSET(0xB3672A0)

inline static constexpr unsigned int ADF56FCCE572753D_TypeDefinitionIndex = 7240;

class ADF56FCCE572753D : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	// static const ::System::UInt32 AAA9DBCF5BC81863 = 0x50; // 0x0
	// static const ::System::Single F6529156CC792DF5; // 0x0
	// static const ::System::String* EFB2AE656EF9B971; // 0x0
	::B673D61514A85AAB* E6EB9752626060E0; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::SubEntityData>* B1ACD4E136305846; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADF56FCCE572753D__CTOR_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADF56FCCE572753D_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADF56FCCE572753D_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADF56FCCE572753D_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADF56FCCE572753D_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADF56FCCE572753D_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void E2BD82BA66141877(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* FCEE491E38ED1D65)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + ADF56FCCE572753D_E2BD82BA66141877_OFFSET))(this, FCEE491E38ED1D65);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADF56FCCE572753D_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void ED682D3345EE1501()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADF56FCCE572753D_ED682D3345EE1501_OFFSET))(this);
	}
};
