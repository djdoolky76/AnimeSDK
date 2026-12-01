#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FCJGEEGPFAC;
class INBIFBBJNMN;
class NPCAvatarRuntimeData;
namespace System { template <typename T1, typename T2> class Action_2; }

#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14126640)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14126680)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___C__UPDATE_B__26_0_OFFSET UNITYSDK_OFFSET(0x14126690)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___C__UPDATE_B__26_1_OFFSET UNITYSDK_OFFSET(0x14126760)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___C__UPDATE_B__26_2_OFFSET UNITYSDK_OFFSET(0x14126820)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___C___CCTOR_B__39_0_OFFSET UNITYSDK_OFFSET(0x141268C0)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___C___CCTOR_B__39_1_OFFSET UNITYSDK_OFFSET(0x141268E0)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___C___CCTOR_B__39_2_OFFSET UNITYSDK_OFFSET(0x14126900)

namespace NPCCrowd::Avatar
{
	inline static constexpr unsigned int NPCAvatarSubSystem___c_TypeDefinitionIndex = 71861;

	class NPCAvatarSubSystem___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NPCAvatarSubSystem___c_TypeDefinitionIndex)->GetStaticField(0x4C3C0);
		}
		static ::System::Action_2<::FCJGEEGPFAC*, ::INBIFBBJNMN*>** StaticGet___9__26_0()
		{
			return (::System::Action_2<::FCJGEEGPFAC*, ::INBIFBBJNMN*>**)Il2CppClass::FromTypeDefinitionIndex(NPCAvatarSubSystem___c_TypeDefinitionIndex)->GetStaticField(0x4C3C8);
		}
		static ::System::Action_2<::FCJGEEGPFAC*, ::INBIFBBJNMN*>** StaticGet___9__26_1()
		{
			return (::System::Action_2<::FCJGEEGPFAC*, ::INBIFBBJNMN*>**)Il2CppClass::FromTypeDefinitionIndex(NPCAvatarSubSystem___c_TypeDefinitionIndex)->GetStaticField(0x4C3D0);
		}
		static ::System::Action_2<::FCJGEEGPFAC*, ::INBIFBBJNMN*>** StaticGet___9__26_2()
		{
			return (::System::Action_2<::FCJGEEGPFAC*, ::INBIFBBJNMN*>**)Il2CppClass::FromTypeDefinitionIndex(NPCAvatarSubSystem___c_TypeDefinitionIndex)->GetStaticField(0x4C3D8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___C__CTOR_OFFSET))(this);
		}

		::System::Void _Update_b__26_0(::FCJGEEGPFAC* npcComponent, ::INBIFBBJNMN* materialComponent)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*, ::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___C__UPDATE_B__26_0_OFFSET))(this, npcComponent, materialComponent);
		}

		::System::Void _Update_b__26_1(::FCJGEEGPFAC* npcComponent, ::INBIFBBJNMN* materialComponent)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*, ::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___C__UPDATE_B__26_1_OFFSET))(this, npcComponent, materialComponent);
		}

		::System::Void _Update_b__26_2(::FCJGEEGPFAC* npcComponent, ::INBIFBBJNMN* materialComponent)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*, ::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___C__UPDATE_B__26_2_OFFSET))(this, npcComponent, materialComponent);
		}

		::System::Boolean __cctor_b__39_0(::NPCAvatarRuntimeData* data)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCAvatarRuntimeData*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___C___CCTOR_B__39_0_OFFSET))(this, data);
		}

		::System::Boolean __cctor_b__39_1(::NPCAvatarRuntimeData* data)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCAvatarRuntimeData*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___C___CCTOR_B__39_1_OFFSET))(this, data);
		}

		::System::Boolean __cctor_b__39_2(::NPCAvatarRuntimeData* data)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCAvatarRuntimeData*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___C___CCTOR_B__39_2_OFFSET))(this, data);
		}
	};
}
