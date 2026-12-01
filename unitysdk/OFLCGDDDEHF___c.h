#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class AnimatorEventPattern; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class SortedList_2; }

#define OFLCGDDDEHF___C_BCFBDGDDGAJ_OFFSET UNITYSDK_OFFSET(0x15DE7020)
#define OFLCGDDDEHF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15DE6FD0)
#define OFLCGDDDEHF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15DE7010)

inline static constexpr unsigned int OFLCGDDDEHF___c_TypeDefinitionIndex = 39560;

class OFLCGDDDEHF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OFLCGDDDEHF___c_TypeDefinitionIndex)->GetStaticField(0x386A0);
	}
	static ::System::Action_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Collections::Generic::SortedList_2<::System::String*, ::MoleMole::Config::AnimatorEventPattern*>*>>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Collections::Generic::SortedList_2<::System::String*, ::MoleMole::Config::AnimatorEventPattern*>*>>**)Il2CppClass::FromTypeDefinitionIndex(OFLCGDDDEHF___c_TypeDefinitionIndex)->GetStaticField(0x386A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OFLCGDDDEHF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFLCGDDDEHF___C__CTOR_OFFSET))(this);
	}

	::System::Void BCFBDGDDGAJ(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Collections::Generic::SortedList_2<::System::String*, ::MoleMole::Config::AnimatorEventPattern*>*> CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Collections::Generic::SortedList_2<::System::String*, ::MoleMole::Config::AnimatorEventPattern*>*>))((::PBYTE)hIl2Cpp + OFLCGDDDEHF___C_BCFBDGDDGAJ_OFFSET))(this, CLNKAKKJGIA);
	}
};
