#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Array; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define FF0A0A8AF2B4B3F5_EED1BB85887FBEFB_AD3E8ED5BD0B5FE5_OFFSET UNITYSDK_OFFSET(0xBE783B0)
#define FF0A0A8AF2B4B3F5_EED1BB85887FBEFB__CTOR_OFFSET UNITYSDK_OFFSET(0xBE780B0)

inline static constexpr unsigned int FF0A0A8AF2B4B3F5_EED1BB85887FBEFB_TypeDefinitionIndex = 10962;

class FF0A0A8AF2B4B3F5_EED1BB85887FBEFB : public ::System::Object
{
public:
	::System::Collections::Generic::IDictionary_2<::System::Object*, ::System::Object*>* F5C23DAD8907DF72; // 0x10
	::System::Array* FF69C61E5B23C0FB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF0A0A8AF2B4B3F5_EED1BB85887FBEFB__CTOR_OFFSET))(this);
	}

	::System::Void AD3E8ED5BD0B5FE5(::System::Array* E59ACB20668AB767, ::Il2CppArray<::System::Int32>* A43396FD6302A16B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Array*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + FF0A0A8AF2B4B3F5_EED1BB85887FBEFB_AD3E8ED5BD0B5FE5_OFFSET))(this, E59ACB20668AB767, A43396FD6302A16B);
	}
};
