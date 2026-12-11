#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

namespace Proto { class SystemRPC; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define F58B286F280C4C3C_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xA388580)
#define F58B286F280C4C3C_E8B84DA196E30CE6_OFFSET UNITYSDK_OFFSET(0xA3886C0)
#define F58B286F280C4C3C_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xA388620)
#define F58B286F280C4C3C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA3889D0)
#define F58B286F280C4C3C__CTOR_OFFSET UNITYSDK_OFFSET(0xA388570)

inline static constexpr unsigned int F58B286F280C4C3C_TypeDefinitionIndex = 24691;

class F58B286F280C4C3C : public ::miHoYo::HYG::GlobalManager
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Action_1<::Il2CppArray<::System::Byte>*>*>** StaticGet_E976A2670ED9EAF9()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Action_1<::Il2CppArray<::System::Byte>*>*>**)Il2CppClass::FromTypeDefinitionIndex(F58B286F280C4C3C_TypeDefinitionIndex)->GetStaticField(0xA268, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F58B286F280C4C3C__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F58B286F280C4C3C__CCTOR_OFFSET))();
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F58B286F280C4C3C_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F58B286F280C4C3C_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void E8B84DA196E30CE6(::Proto::SystemRPC* BA0E849963CF0C91)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SystemRPC*))((::PBYTE)hIl2Cpp + F58B286F280C4C3C_E8B84DA196E30CE6_OFFSET))(this, BA0E849963CF0C91);
	}
};
