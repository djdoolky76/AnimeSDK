#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/SceneType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ECC91CA1DF4E4E51_B34427BDB5A601D8_OFFSET UNITYSDK_OFFSET(0x85B3B60)
#define ECC91CA1DF4E4E51_E4F7655D93E79A5C_OFFSET UNITYSDK_OFFSET(0x85B3C80)
#define ECC91CA1DF4E4E51_EEC006613800E1F5_OFFSET UNITYSDK_OFFSET(0x85B4500)
#define ECC91CA1DF4E4E51__CTOR_OFFSET UNITYSDK_OFFSET(0x85B4A90)

inline static constexpr unsigned int ECC91CA1DF4E4E51_TypeDefinitionIndex = 129;

class ECC91CA1DF4E4E51
{
public:
	static ::System::Collections::Generic::Dictionary_2<::Proto::SceneType, ::System::String*>** StaticGet_E1FB6E7D29934114()
	{
		return (::System::Collections::Generic::Dictionary_2<::Proto::SceneType, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ECC91CA1DF4E4E51_TypeDefinitionIndex)->GetStaticField(0x6030, 2);
	}
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* AC24C83BF03CBEF0; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECC91CA1DF4E4E51__CTOR_OFFSET))(this);
	}

	::System::Boolean B34427BDB5A601D8(::System::UInt32 FB421A126CA35979, ::System::UInt32& E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + ECC91CA1DF4E4E51_B34427BDB5A601D8_OFFSET))(this, FB421A126CA35979, E195662459BB85EA);
	}

	::System::Boolean EEC006613800E1F5(::System::UInt32 A764F8EAD77F317C, ::System::UInt32& E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + ECC91CA1DF4E4E51_EEC006613800E1F5_OFFSET))(this, A764F8EAD77F317C, E195662459BB85EA);
	}

	::System::Void E4F7655D93E79A5C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECC91CA1DF4E4E51_E4F7655D93E79A5C_OFFSET))(this);
	}
};
