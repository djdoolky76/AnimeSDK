#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class SequenceTheaterEntry; }

#define E45EB5B8B4BE2728_BC952E73840312CE_OFFSET UNITYSDK_OFFSET(0xB3E2F00)
#define E45EB5B8B4BE2728_E25C140376B422D7_OFFSET UNITYSDK_OFFSET(0xB3E2490)
#define E45EB5B8B4BE2728_E983AF2C191CD757_OFFSET UNITYSDK_OFFSET(0xB3E1CE0)
#define E45EB5B8B4BE2728_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xB3E29C0)
#define E45EB5B8B4BE2728_F4A8E14353BCAA90_OFFSET UNITYSDK_OFFSET(0xB3E3690)
#define E45EB5B8B4BE2728_F4FAE7D05F98204C_OFFSET UNITYSDK_OFFSET(0xB3E2B00)
#define E45EB5B8B4BE2728_F6F17CDABC3C2066_OFFSET UNITYSDK_OFFSET(0xB3E2FB0)
#define E45EB5B8B4BE2728__CCTOR_OFFSET UNITYSDK_OFFSET(0xB3E2EE0)
#define E45EB5B8B4BE2728__CTOR_OFFSET UNITYSDK_OFFSET(0xB3E2E10)

inline static constexpr unsigned int E45EB5B8B4BE2728_TypeDefinitionIndex = 7431;

class E45EB5B8B4BE2728
{
public:
	static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_E37B76660A5393AE()
	{
		return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(E45EB5B8B4BE2728_TypeDefinitionIndex)->GetStaticField(0xC3A8, 2);
	}
	::System::Collections::Generic::HashSet_1<::System::UInt32>* B1E2B814A1E113FD; // 0x20
	::System::Collections::Generic::List_1<::System::UInt32>* A75D51AE16D2FE41; // 0x28
	::System::Single A2F0F4F11D2D4DC2; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E45EB5B8B4BE2728__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E45EB5B8B4BE2728__CCTOR_OFFSET))();
	}

	::System::Void E983AF2C191CD757()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E45EB5B8B4BE2728_E983AF2C191CD757_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E45EB5B8B4BE2728_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Boolean E25C140376B422D7(::System::UInt32& F955EBBEF3425DF1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + E45EB5B8B4BE2728_E25C140376B422D7_OFFSET))(this, F955EBBEF3425DF1);
	}

	::System::Void BC952E73840312CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E45EB5B8B4BE2728_BC952E73840312CE_OFFSET))(this);
	}

	::System::Void F6F17CDABC3C2066(::System::UInt32 A30BEB17839CB2E7, ::System::UInt32 EF142EAD763A7821, ::System::UInt32 BDFC5C3597079FC1, ::System::Boolean E7BEE68AB088DF8E)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + E45EB5B8B4BE2728_F6F17CDABC3C2066_OFFSET))(this, A30BEB17839CB2E7, EF142EAD763A7821, BDFC5C3597079FC1, E7BEE68AB088DF8E);
	}

	::System::Boolean F4FAE7D05F98204C(::miHoYo::HYG::AI::SequenceTheaterEntry* A01AB0D7C9C0C53B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::SequenceTheaterEntry*))((::PBYTE)hIl2Cpp + E45EB5B8B4BE2728_F4FAE7D05F98204C_OFFSET))(this, A01AB0D7C9C0C53B);
	}

	::System::Void F4A8E14353BCAA90()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E45EB5B8B4BE2728_F4A8E14353BCAA90_OFFSET))(this);
	}
};
