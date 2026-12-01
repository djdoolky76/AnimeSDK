#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FCJGEEGPFAC;
class INBIFBBJNMN;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define NPCCROWD_LOD_NPCCROWDLODSUBSYSTEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12040FC0)
#define NPCCROWD_LOD_NPCCROWDLODSUBSYSTEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12041000)
#define NPCCROWD_LOD_NPCCROWDLODSUBSYSTEM___C__REALPOSTLATEUPDATELEGACY_B__34_0_OFFSET UNITYSDK_OFFSET(0x12041070)
#define NPCCROWD_LOD_NPCCROWDLODSUBSYSTEM___C__REALPOSTLATEUPDATE_B__35_0_OFFSET UNITYSDK_OFFSET(0x120416D0)
#define NPCCROWD_LOD_NPCCROWDLODSUBSYSTEM___C__UPDATENPCLODLEGACY_B__29_0_OFFSET UNITYSDK_OFFSET(0x12041010)
#define NPCCROWD_LOD_NPCCROWDLODSUBSYSTEM___C__UPDATERENDERERVISIBILITYBATCH_B__36_0_OFFSET UNITYSDK_OFFSET(0x12041BB0)

namespace NPCCrowd::Lod
{
	inline static constexpr unsigned int NPCCrowdLodSubSystem___c_TypeDefinitionIndex = 52347;

	class NPCCrowdLodSubSystem___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdLodSubSystem___c_TypeDefinitionIndex)->GetStaticField(0x38430);
		}
		static ::System::Action_1<::FCJGEEGPFAC*>** StaticGet___9__29_0()
		{
			return (::System::Action_1<::FCJGEEGPFAC*>**)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdLodSubSystem___c_TypeDefinitionIndex)->GetStaticField(0x38438);
		}
		static ::System::Action_2<::FCJGEEGPFAC*, ::INBIFBBJNMN*>** StaticGet___9__35_0()
		{
			return (::System::Action_2<::FCJGEEGPFAC*, ::INBIFBBJNMN*>**)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdLodSubSystem___c_TypeDefinitionIndex)->GetStaticField(0x38440);
		}
		static ::System::Action_1<::FCJGEEGPFAC*>** StaticGet___9__34_0()
		{
			return (::System::Action_1<::FCJGEEGPFAC*>**)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdLodSubSystem___c_TypeDefinitionIndex)->GetStaticField(0x38448);
		}
		static ::System::Action_1<::FCJGEEGPFAC*>** StaticGet___9__36_0()
		{
			return (::System::Action_1<::FCJGEEGPFAC*>**)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdLodSubSystem___c_TypeDefinitionIndex)->GetStaticField(0x38450);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDLODSUBSYSTEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDLODSUBSYSTEM___C__CTOR_OFFSET))(this);
		}

		::System::Void _UpdateNPCLODLegacy_b__29_0(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDLODSUBSYSTEM___C__UPDATENPCLODLEGACY_B__29_0_OFFSET))(this, npcComp);
		}

		::System::Void _RealPostLateUpdateLegacy_b__34_0(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDLODSUBSYSTEM___C__REALPOSTLATEUPDATELEGACY_B__34_0_OFFSET))(this, npcComp);
		}

		::System::Void _RealPostLateUpdate_b__35_0(::FCJGEEGPFAC* npcComp, ::INBIFBBJNMN* materialComponent)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*, ::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDLODSUBSYSTEM___C__REALPOSTLATEUPDATE_B__35_0_OFFSET))(this, npcComp, materialComponent);
		}

		::System::Void _UpdateRendererVisibilityBatch_b__36_0(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDLODSUBSYSTEM___C__UPDATERENDERERVISIBILITYBATCH_B__36_0_OFFSET))(this, npcComp);
		}
	};
}
