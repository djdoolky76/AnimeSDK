#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EF1A1781C2040543;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Performance { class PerformanceNode; }

#define ED73512FE8BC5EF6_B1985F7D7094604F_OFFSET UNITYSDK_OFFSET(0xB9ECD70)
#define ED73512FE8BC5EF6_F9F7B2FD87445509_1_OFFSET UNITYSDK_OFFSET(0xB9ECC60)
#define ED73512FE8BC5EF6_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xB9EC870)
#define ED73512FE8BC5EF6_FB493A01469C4581_OFFSET UNITYSDK_OFFSET(0xB9EC740)
#define ED73512FE8BC5EF6_FCB0DA9FC83D14AA_OFFSET UNITYSDK_OFFSET(0xB9EC610)
#define ED73512FE8BC5EF6__CTOR_OFFSET UNITYSDK_OFFSET(0xB9ECBE0)

inline static constexpr unsigned int ED73512FE8BC5EF6_TypeDefinitionIndex = 1120;

class ED73512FE8BC5EF6 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Performance::PerformanceNode*, ::System::UInt64>* AC24126067302E43; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED73512FE8BC5EF6__CTOR_OFFSET))(this);
	}

	::System::Void FCB0DA9FC83D14AA(::EF1A1781C2040543* E8710A9078C57779, ::miHoYo::HYG::Performance::PerformanceNode* B689296A1EA608B3)
	{
		return ((::System::Void(*)(::PVOID, ::EF1A1781C2040543*, ::miHoYo::HYG::Performance::PerformanceNode*))((::PBYTE)hIl2Cpp + ED73512FE8BC5EF6_FCB0DA9FC83D14AA_OFFSET))(this, E8710A9078C57779, B689296A1EA608B3);
	}

	::System::Void F9F7B2FD87445509(::EF1A1781C2040543* E8710A9078C57779)
	{
		return ((::System::Void(*)(::PVOID, ::EF1A1781C2040543*))((::PBYTE)hIl2Cpp + ED73512FE8BC5EF6_F9F7B2FD87445509_OFFSET))(this, E8710A9078C57779);
	}

	::System::Void F9F7B2FD87445509_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED73512FE8BC5EF6_F9F7B2FD87445509_1_OFFSET))(this);
	}

	::System::UInt64 FB493A01469C4581(::miHoYo::HYG::Performance::PerformanceNode* B689296A1EA608B3)
	{
		return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceNode*))((::PBYTE)hIl2Cpp + ED73512FE8BC5EF6_FB493A01469C4581_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Boolean B1985F7D7094604F(::EF1A1781C2040543* E8710A9078C57779, ::miHoYo::HYG::Performance::PerformanceNode* B689296A1EA608B3)
	{
		return ((::System::Boolean(*)(::PVOID, ::EF1A1781C2040543*, ::miHoYo::HYG::Performance::PerformanceNode*))((::PBYTE)hIl2Cpp + ED73512FE8BC5EF6_B1985F7D7094604F_OFFSET))(this, E8710A9078C57779, B689296A1EA608B3);
	}
};
