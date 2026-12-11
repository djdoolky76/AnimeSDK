#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BinarySerializer.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::IO { class Stream; }
namespace System::Reflection { class MemberInfo; }

#define F6409D978B3EBE20_AB55E29206C5C247_OFFSET UNITYSDK_OFFSET(0xB5086A0)
#define F6409D978B3EBE20_E1C7E22357B72D17_OFFSET UNITYSDK_OFFSET(0xB508E50)
#define F6409D978B3EBE20_EBC4FD85C338E456_OFFSET UNITYSDK_OFFSET(0xB508780)
#define F6409D978B3EBE20__CTOR_OFFSET UNITYSDK_OFFSET(0xB508E40)

inline static constexpr unsigned int F6409D978B3EBE20_TypeDefinitionIndex = 7737;

class F6409D978B3EBE20 : public ::miHoYo::HYG::BinarySerializer
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Reflection::MemberInfo*>* FDFB11C0BE87E66B; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6409D978B3EBE20__CTOR_OFFSET))(this);
	}

	::System::Object* AB55E29206C5C247(::System::IO::Stream* EB30153A0677D6FC)
	{
		return ((::System::Object*(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + F6409D978B3EBE20_AB55E29206C5C247_OFFSET))(this, EB30153A0677D6FC);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Reflection::MemberInfo*>* E1C7E22357B72D17()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Reflection::MemberInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6409D978B3EBE20_E1C7E22357B72D17_OFFSET))(this);
	}

	::System::Void EBC4FD85C338E456(::System::IO::Stream* EB30153A0677D6FC, ::System::Object* E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Object*))((::PBYTE)hIl2Cpp + F6409D978B3EBE20_EBC4FD85C338E456_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}
};
