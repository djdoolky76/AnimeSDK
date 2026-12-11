#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PlaneLocationDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"

class E25720446FCDD920;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class ModelAdaptivePattern; }
namespace miHoYo::HYG::Entities { class ModelAdaptivePatternContainer; }

#define F78A9C0C525B1ED3_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x86D0380)
#define F78A9C0C525B1ED3_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x86D05B0)
#define F78A9C0C525B1ED3_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0x86D18E0)
#define F78A9C0C525B1ED3_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0x86D18F0)
#define F78A9C0C525B1ED3_E11873C416BDCD2C_OFFSET UNITYSDK_OFFSET(0x86D10A0)
#define F78A9C0C525B1ED3_E6C91F9CEE235548_OFFSET UNITYSDK_OFFSET(0x86D1360)
#define F78A9C0C525B1ED3_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0x86CFA10)
#define F78A9C0C525B1ED3_ECD26735022A7B78_OFFSET UNITYSDK_OFFSET(0x86D0390)
#define F78A9C0C525B1ED3_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x86D19A0)
#define F78A9C0C525B1ED3_F25A26A1489DA0EE_OFFSET UNITYSDK_OFFSET(0x86D0D30)
#define F78A9C0C525B1ED3_F29326EE6559DE30_OFFSET UNITYSDK_OFFSET(0x86D05C0)
#define F78A9C0C525B1ED3_F739C6FC143EEA0E_OFFSET UNITYSDK_OFFSET(0x86D0EC0)
#define F78A9C0C525B1ED3_F93B48055A7D6790_OFFSET UNITYSDK_OFFSET(0x86CFAC0)
#define F78A9C0C525B1ED3_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x86D1180)
#define F78A9C0C525B1ED3_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0x86D1B10)
#define F78A9C0C525B1ED3__CTOR_OFFSET UNITYSDK_OFFSET(0x86D0EB0)

inline static constexpr unsigned int F78A9C0C525B1ED3_TypeDefinitionIndex = 1986;

class F78A9C0C525B1ED3 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Collections::Generic::List_1<::System::String*>* B1BF6E9211E7854A; // 0x58
	::miHoYo::HYG::Entities::ModelAdaptivePattern* B5C2AFD3483BC792; // 0x60
	::E25720446FCDD920* A5F472953B6FE7E6; // 0x68
	::miHoYo::HYG::Entities::ModelAdaptivePatternContainer* A73C382FA355127B; // 0x70
	::System::Int32 F8536868A5E305DD; // 0x78
	::System::Boolean B58B0A09EB5F1312; // 0x7C
	::System::Boolean E070CC0F4A37F931; // 0x7D
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector2Int F79519E2BF183ED7; // 0x80
	::System::UInt32 E06C7C57874D2D8F; // 0x88
	::System::UInt32 E6278FC1851FE25D; // 0x8C
	::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper E233CB17C7E586FD; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F78A9C0C525B1ED3__CTOR_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F78A9C0C525B1ED3_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F78A9C0C525B1ED3_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void ECD26735022A7B78()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F78A9C0C525B1ED3_ECD26735022A7B78_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F78A9C0C525B1ED3_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F29326EE6559DE30()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F78A9C0C525B1ED3_F29326EE6559DE30_OFFSET))(this);
	}

	::System::Void F739C6FC143EEA0E(::miHoYo::HYG::Entities::EditingEntityData B2EA020BD5EE081E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + F78A9C0C525B1ED3_F739C6FC143EEA0E_OFFSET))(this, B2EA020BD5EE081E);
	}

	::System::Void E11873C416BDCD2C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F78A9C0C525B1ED3_E11873C416BDCD2C_OFFSET))(this);
	}

	::System::Boolean F25A26A1489DA0EE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F78A9C0C525B1ED3_F25A26A1489DA0EE_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F78A9C0C525B1ED3_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + F78A9C0C525B1ED3_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + F78A9C0C525B1ED3_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F78A9C0C525B1ED3_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void E6C91F9CEE235548()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F78A9C0C525B1ED3_E6C91F9CEE235548_OFFSET))(this);
	}

	::System::Void F93B48055A7D6790(::System::Boolean E931440EA29E8E6B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F78A9C0C525B1ED3_F93B48055A7D6790_OFFSET))(this, E931440EA29E8E6B);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F78A9C0C525B1ED3_FA5239CF636D2EA7_OFFSET))(this);
	}
};
