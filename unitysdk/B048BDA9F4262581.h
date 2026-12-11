#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Delegate; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define B048BDA9F4262581_EA3D8E9C495E17B8_OFFSET UNITYSDK_OFFSET(0xA858A80)
#define B048BDA9F4262581__CCTOR_OFFSET UNITYSDK_OFFSET(0xA858BC0)
#define B048BDA9F4262581__CTOR_OFFSET UNITYSDK_OFFSET(0xA857C20)

inline static constexpr unsigned int B048BDA9F4262581_TypeDefinitionIndex = 3277;

class B048BDA9F4262581 : public ::System::Object
{
public:
	static ::B048BDA9F4262581** StaticGet_BD0E925945BBA464()
	{
		return (::B048BDA9F4262581**)Il2CppClass::FromTypeDefinitionIndex(B048BDA9F4262581_TypeDefinitionIndex)->GetStaticField(0xA3A0, 2);
	}
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Delegate*>* B16259446F5CD40B; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B048BDA9F4262581__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B048BDA9F4262581__CCTOR_OFFSET))();
	}

	::System::Boolean EA3D8E9C495E17B8(::System::Type* F001312809ED3B48)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + B048BDA9F4262581_EA3D8E9C495E17B8_OFFSET))(this, F001312809ED3B48);
	}
};
