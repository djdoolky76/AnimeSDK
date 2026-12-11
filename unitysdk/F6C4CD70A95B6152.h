#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class GameScene; }

#define F6C4CD70A95B6152_E02CCE0EDC69518B_OFFSET UNITYSDK_OFFSET(0xA65E940)
#define F6C4CD70A95B6152_E4C0051690950176_OFFSET UNITYSDK_OFFSET(0xA65E4C0)
#define F6C4CD70A95B6152_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xA65EBF0)
#define F6C4CD70A95B6152_FBD7C636609A3FC2_OFFSET UNITYSDK_OFFSET(0xA65E680)
#define F6C4CD70A95B6152__CCTOR_OFFSET UNITYSDK_OFFSET(0xA65E8B0)

inline static constexpr unsigned int F6C4CD70A95B6152_TypeDefinitionIndex = 25486;

class F6C4CD70A95B6152 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::miHoYo::HYG::GameScene*>** StaticGet_B2D68C293358259C()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::miHoYo::HYG::GameScene*>**)Il2CppClass::FromTypeDefinitionIndex(F6C4CD70A95B6152_TypeDefinitionIndex)->GetStaticField(0xA6F0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F6C4CD70A95B6152__CCTOR_OFFSET))();
	}

	static ::miHoYo::HYG::GameScene* E4C0051690950176(::System::UInt32 BFA0ABB77B2B4D99, ::System::UInt32 B7B1DD6A2D7BC6EC, ::System::UInt64 AB72DF20C32FC406)
	{
		return ((::miHoYo::HYG::GameScene*(*)(::System::UInt32, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + F6C4CD70A95B6152_E4C0051690950176_OFFSET))(BFA0ABB77B2B4D99, B7B1DD6A2D7BC6EC, AB72DF20C32FC406);
	}

	static ::System::Void FBD7C636609A3FC2(::System::UInt32 BFA0ABB77B2B4D99, ::System::UInt32 B7B1DD6A2D7BC6EC, ::System::UInt64 AB72DF20C32FC406, ::miHoYo::HYG::GameScene* BA5B14A81C47F5F1)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::UInt32, ::System::UInt64, ::miHoYo::HYG::GameScene*))((::PBYTE)hIl2Cpp + F6C4CD70A95B6152_FBD7C636609A3FC2_OFFSET))(BFA0ABB77B2B4D99, B7B1DD6A2D7BC6EC, AB72DF20C32FC406, BA5B14A81C47F5F1);
	}

	static ::System::Void E02CCE0EDC69518B()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F6C4CD70A95B6152_E02CCE0EDC69518B_OFFSET))();
	}

	static ::System::Void F9F7B2FD87445509(::System::UInt32 BFA0ABB77B2B4D99, ::System::UInt32 B7B1DD6A2D7BC6EC, ::System::UInt64 AB72DF20C32FC406)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + F6C4CD70A95B6152_F9F7B2FD87445509_OFFSET))(BFA0ABB77B2B4D99, B7B1DD6A2D7BC6EC, AB72DF20C32FC406);
	}
};
