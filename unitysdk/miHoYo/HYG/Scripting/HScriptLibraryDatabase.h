#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptCustomNodeDefinition.h"

class EF44C7C3B9550D5C;
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::GameplayAbilities { class HScriptAbility; }
namespace miHoYo::HYG::Scripting { class IHScript; }
namespace miHoYo::HYG::Scripting { class IHscriptLibrary; }
namespace miHoYo::HYG::Scripting { class RuntimeSubGraph; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_BUILDRUNTIMESUBGRAPH_OFFSET UNITYSDK_OFFSET(0x88BEAE0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_GETORCREATEACTIONPURERUNTIMEGRAPH_OFFSET UNITYSDK_OFFSET(0x88BE1D0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_REGISTERLIBRARIES_OFFSET UNITYSDK_OFFSET(0x88BDDF0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_REGISTERLIBRARY_OFFSET UNITYSDK_OFFSET(0x88BDC80)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_REGISTERTASKRUNTIME_OFFSET UNITYSDK_OFFSET(0x88C0C10)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_RELEASELIBRARY_OFFSET UNITYSDK_OFFSET(0x88C0050)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_RELEASEOWNER_OFFSET UNITYSDK_OFFSET(0x88BFF30)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_SHOULDCLONEEXECUTION_OFFSET UNITYSDK_OFFSET(0x88C0AE0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYCREATEEXECUTIONRUNTIMESUBGRAPH_1_OFFSET UNITYSDK_OFFSET(0x88C0ED0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYCREATEEXECUTIONRUNTIMESUBGRAPH_OFFSET UNITYSDK_OFFSET(0x88BE520)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYCREATELIBRARYRUNTIMESUBGRAPH_1_OFFSET UNITYSDK_OFFSET(0x88C0FF0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYCREATELIBRARYRUNTIMESUBGRAPH_OFFSET UNITYSDK_OFFSET(0x88BF650)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYGETDEFINITIONBYGUID_OFFSET UNITYSDK_OFFSET(0x88BD550)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYGETFUNCTIONDEFINITION_OFFSET UNITYSDK_OFFSET(0x88BE930)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYGETFUNCTIONFORABILITY_OFFSET UNITYSDK_OFFSET(0x88C04D0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYGETFUNCTIONFROMREGISTEREDLIBRARIES_OFFSET UNITYSDK_OFFSET(0x88C0620)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYGETFUNCTION_OFFSET UNITYSDK_OFFSET(0x88BF7C0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYGETLIBRARYPATH_OFFSET UNITYSDK_OFFSET(0x88BF890)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYLOADLIBRARYBYPATH_OFFSET UNITYSDK_OFFSET(0x88BFCE0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYRESOLVEFUNCTIONRUNTIMECONTEXTANDTEMPLATE_OFFSET UNITYSDK_OFFSET(0x88BD320)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYRESOLVELIBRARYINLINETEMPLATEGRAPH_1_OFFSET UNITYSDK_OFFSET(0x88BD7F0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYRESOLVELIBRARYINLINETEMPLATEGRAPH_OFFSET UNITYSDK_OFFSET(0x88BDB60)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYRESOLVELOADEDLIBRARYBYPATHORLOAD_OFFSET UNITYSDK_OFFSET(0x88BFA50)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYRESOLVELOADEDLIBRARYBYPATH_OFFSET UNITYSDK_OFFSET(0x88BFBA0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE__CCTOR_OFFSET UNITYSDK_OFFSET(0x88C09A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptLibraryDatabase_TypeDefinitionIndex = 19565;

	class HScriptLibraryDatabase : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScript*>** StaticGet_RegisteredLibrariesByPath()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScript*>**)Il2CppClass::FromTypeDefinitionIndex(HScriptLibraryDatabase_TypeDefinitionIndex)->GetStaticField(0x6BE8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::System::Int32>*>** StaticGet_TaskRuntimeHandles()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(HScriptLibraryDatabase_TypeDefinitionIndex)->GetStaticField(0x6BF0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripting::RuntimeSubGraph*>*>** StaticGet_GraphFunctionRuntimeCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripting::RuntimeSubGraph*>*>**)Il2CppClass::FromTypeDefinitionIndex(HScriptLibraryDatabase_TypeDefinitionIndex)->GetStaticField(0x6BF8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::EF44C7C3B9550D5C*>*>** StaticGet_ActionPureRuntimeCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::EF44C7C3B9550D5C*>*>**)Il2CppClass::FromTypeDefinitionIndex(HScriptLibraryDatabase_TypeDefinitionIndex)->GetStaticField(0x6C00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE__CCTOR_OFFSET))();
		}

		static ::System::Boolean TryResolveFunctionRuntimeContextAndTemplate(::System::Object* FD0F84FCEF4EB747, ::System::String* ED5D9E0AE1C32115, ::System::String* E99350198C3B0F40, ::miHoYo::HYG::Scripting::IHScript*& E460302B7F568048, ::miHoYo::HYG::Scripting::IHScript*& F9A57A33E8F09C38, ::EF44C7C3B9550D5C*& E51F13FC42E23769)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::String*, ::System::String*, ::miHoYo::HYG::Scripting::IHScript*&, ::miHoYo::HYG::Scripting::IHScript*&, ::EF44C7C3B9550D5C*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYRESOLVEFUNCTIONRUNTIMECONTEXTANDTEMPLATE_OFFSET))(FD0F84FCEF4EB747, ED5D9E0AE1C32115, E99350198C3B0F40, E460302B7F568048, F9A57A33E8F09C38, E51F13FC42E23769);
		}

		static ::System::Boolean TryResolveLibraryInlineTemplateGraph(::System::Object* FD0F84FCEF4EB747, ::System::String* ED5D9E0AE1C32115, ::miHoYo::HYG::Scripting::IHScript*& EAA0AF4FA925B23E, ::EF44C7C3B9550D5C*& E51F13FC42E23769)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::String*, ::miHoYo::HYG::Scripting::IHScript*&, ::EF44C7C3B9550D5C*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYRESOLVELIBRARYINLINETEMPLATEGRAPH_OFFSET))(FD0F84FCEF4EB747, ED5D9E0AE1C32115, EAA0AF4FA925B23E, E51F13FC42E23769);
		}

		static ::System::Void RegisterLibrary(::miHoYo::HYG::Scripting::IHscriptLibrary* B7521767570F165D)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Scripting::IHscriptLibrary*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_REGISTERLIBRARY_OFFSET))(B7521767570F165D);
		}

		static ::EF44C7C3B9550D5C* GetOrCreateActionPureRuntimeGraph(::miHoYo::HYG::Scripting::IHscriptLibrary* B7521767570F165D, ::System::String* ED5D9E0AE1C32115, ::System::Func_1<::EF44C7C3B9550D5C*>* EBA8092581731117)
		{
			return ((::EF44C7C3B9550D5C*(*)(::miHoYo::HYG::Scripting::IHscriptLibrary*, ::System::String*, ::System::Func_1<::EF44C7C3B9550D5C*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_GETORCREATEACTIONPURERUNTIMEGRAPH_OFFSET))(B7521767570F165D, ED5D9E0AE1C32115, EBA8092581731117);
		}

		static ::System::Boolean TryCreateExecutionRuntimeSubGraph(::System::Object* FD0F84FCEF4EB747, ::System::String* ED5D9E0AE1C32115, ::System::String* E99350198C3B0F40, ::miHoYo::HYG::Scripting::RuntimeSubGraph*& EB07B699914BB2BB, ::System::Boolean& B02FFB3E03EA60A1)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::String*, ::System::String*, ::miHoYo::HYG::Scripting::RuntimeSubGraph*&, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYCREATEEXECUTIONRUNTIMESUBGRAPH_OFFSET))(FD0F84FCEF4EB747, ED5D9E0AE1C32115, E99350198C3B0F40, EB07B699914BB2BB, B02FFB3E03EA60A1);
		}

		static ::System::Boolean TryCreateLibraryRuntimeSubGraph(::System::Object* FD0F84FCEF4EB747, ::System::String* ED5D9E0AE1C32115, ::System::String* E99350198C3B0F40, ::miHoYo::HYG::Scripting::RuntimeSubGraph*& EB07B699914BB2BB, ::EF44C7C3B9550D5C*& E51F13FC42E23769)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::String*, ::System::String*, ::miHoYo::HYG::Scripting::RuntimeSubGraph*&, ::EF44C7C3B9550D5C*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYCREATELIBRARYRUNTIMESUBGRAPH_OFFSET))(FD0F84FCEF4EB747, ED5D9E0AE1C32115, E99350198C3B0F40, EB07B699914BB2BB, E51F13FC42E23769);
		}

		static ::System::Boolean TryGetFunction(::System::String* A9C90ED05D9CE9C7, ::System::String* ED5D9E0AE1C32115, ::miHoYo::HYG::Scripting::IHscriptLibrary*& B7521767570F165D, ::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition& B9FC712135ABA60F)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::miHoYo::HYG::Scripting::IHscriptLibrary*&, ::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYGETFUNCTION_OFFSET))(A9C90ED05D9CE9C7, ED5D9E0AE1C32115, B7521767570F165D, B9FC712135ABA60F);
		}

		static ::System::Void RegisterLibraries(::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Scripting::IHscriptLibrary*>* ACA574E7AAFB0981)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Scripting::IHscriptLibrary*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_REGISTERLIBRARIES_OFFSET))(ACA574E7AAFB0981);
		}

		static ::System::Boolean TryResolveLoadedLibraryByPathOrLoad(::System::String* E99350198C3B0F40, ::miHoYo::HYG::Scripting::IHScript*& EAA0AF4FA925B23E)
		{
			return ((::System::Boolean(*)(::System::String*, ::miHoYo::HYG::Scripting::IHScript*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYRESOLVELOADEDLIBRARYBYPATHORLOAD_OFFSET))(E99350198C3B0F40, EAA0AF4FA925B23E);
		}

		static ::System::String* TryGetLibraryPath(::miHoYo::HYG::Scripting::IHScript* EAA0AF4FA925B23E)
		{
			return ((::System::String*(*)(::miHoYo::HYG::Scripting::IHScript*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYGETLIBRARYPATH_OFFSET))(EAA0AF4FA925B23E);
		}

		static ::System::Void ReleaseOwner(::System::Object* B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_RELEASEOWNER_OFFSET))(B57A48BA7F25F541);
		}

		static ::System::Void ReleaseLibrary(::System::String* A9C90ED05D9CE9C7)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_RELEASELIBRARY_OFFSET))(A9C90ED05D9CE9C7);
		}

		static ::System::Boolean TryLoadLibraryByPath(::System::String* A82DF25AE8A361F9, ::miHoYo::HYG::Scripting::IHScript*& EAA0AF4FA925B23E)
		{
			return ((::System::Boolean(*)(::System::String*, ::miHoYo::HYG::Scripting::IHScript*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYLOADLIBRARYBYPATH_OFFSET))(A82DF25AE8A361F9, EAA0AF4FA925B23E);
		}

		static ::System::Boolean TryGetFunctionForAbility(::miHoYo::HYG::GameplayAbilities::HScriptAbility* F016CB68C6422CF3, ::System::String* ED5D9E0AE1C32115, ::miHoYo::HYG::Scripting::IHscriptLibrary*& B7521767570F165D, ::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition& B9FC712135ABA60F)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameplayAbilities::HScriptAbility*, ::System::String*, ::miHoYo::HYG::Scripting::IHscriptLibrary*&, ::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYGETFUNCTIONFORABILITY_OFFSET))(F016CB68C6422CF3, ED5D9E0AE1C32115, B7521767570F165D, B9FC712135ABA60F);
		}

		static ::System::Boolean ShouldCloneExecution(::System::Object* FD0F84FCEF4EB747, ::System::String* ED5D9E0AE1C32115)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_SHOULDCLONEEXECUTION_OFFSET))(FD0F84FCEF4EB747, ED5D9E0AE1C32115);
		}

		static ::System::Void RegisterTaskRuntime(::miHoYo::HYG::Scripting::IHscriptLibrary* B7521767570F165D, ::System::String* ED5D9E0AE1C32115, ::System::Int32 AB6F6E35EBE96009)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Scripting::IHscriptLibrary*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_REGISTERTASKRUNTIME_OFFSET))(B7521767570F165D, ED5D9E0AE1C32115, AB6F6E35EBE96009);
		}

		static ::miHoYo::HYG::Scripting::RuntimeSubGraph* BuildRuntimeSubGraph(::miHoYo::HYG::Scripting::IHScript* E460302B7F568048, ::miHoYo::HYG::Scripting::IHScript* F9A57A33E8F09C38, ::EF44C7C3B9550D5C* E51F13FC42E23769)
		{
			return ((::miHoYo::HYG::Scripting::RuntimeSubGraph*(*)(::miHoYo::HYG::Scripting::IHScript*, ::miHoYo::HYG::Scripting::IHScript*, ::EF44C7C3B9550D5C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_BUILDRUNTIMESUBGRAPH_OFFSET))(E460302B7F568048, F9A57A33E8F09C38, E51F13FC42E23769);
		}

		static ::System::Boolean TryGetDefinitionByGuid(::miHoYo::HYG::Scripting::IHScript* A7E857C37D346160, ::System::String* ED5D9E0AE1C32115, ::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition& B9FC712135ABA60F)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Scripting::IHScript*, ::System::String*, ::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYGETDEFINITIONBYGUID_OFFSET))(A7E857C37D346160, ED5D9E0AE1C32115, B9FC712135ABA60F);
		}

		static ::System::Boolean TryCreateExecutionRuntimeSubGraph_1(::System::Object* FD0F84FCEF4EB747, ::System::String* ED5D9E0AE1C32115, ::miHoYo::HYG::Scripting::RuntimeSubGraph*& EB07B699914BB2BB, ::System::Boolean& B02FFB3E03EA60A1)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::String*, ::miHoYo::HYG::Scripting::RuntimeSubGraph*&, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYCREATEEXECUTIONRUNTIMESUBGRAPH_1_OFFSET))(FD0F84FCEF4EB747, ED5D9E0AE1C32115, EB07B699914BB2BB, B02FFB3E03EA60A1);
		}

		static ::System::Boolean TryResolveLoadedLibraryByPath(::System::String* A82DF25AE8A361F9, ::miHoYo::HYG::Scripting::IHScript*& EAA0AF4FA925B23E)
		{
			return ((::System::Boolean(*)(::System::String*, ::miHoYo::HYG::Scripting::IHScript*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYRESOLVELOADEDLIBRARYBYPATH_OFFSET))(A82DF25AE8A361F9, EAA0AF4FA925B23E);
		}

		static ::System::Boolean TryGetFunctionFromRegisteredLibraries(::System::String* ED5D9E0AE1C32115, ::System::String* E99350198C3B0F40, ::miHoYo::HYG::Scripting::IHscriptLibrary*& B7521767570F165D, ::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition& B9FC712135ABA60F)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::miHoYo::HYG::Scripting::IHscriptLibrary*&, ::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYGETFUNCTIONFROMREGISTEREDLIBRARIES_OFFSET))(ED5D9E0AE1C32115, E99350198C3B0F40, B7521767570F165D, B9FC712135ABA60F);
		}

		static ::System::Boolean TryCreateLibraryRuntimeSubGraph_1(::System::Object* FD0F84FCEF4EB747, ::System::String* ED5D9E0AE1C32115, ::miHoYo::HYG::Scripting::RuntimeSubGraph*& EB07B699914BB2BB, ::EF44C7C3B9550D5C*& E51F13FC42E23769)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::String*, ::miHoYo::HYG::Scripting::RuntimeSubGraph*&, ::EF44C7C3B9550D5C*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYCREATELIBRARYRUNTIMESUBGRAPH_1_OFFSET))(FD0F84FCEF4EB747, ED5D9E0AE1C32115, EB07B699914BB2BB, E51F13FC42E23769);
		}

		static ::System::Boolean TryGetFunctionDefinition(::System::Object* FD0F84FCEF4EB747, ::System::String* ED5D9E0AE1C32115, ::System::String* E99350198C3B0F40, ::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition& B9FC712135ABA60F)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::String*, ::System::String*, ::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYGETFUNCTIONDEFINITION_OFFSET))(FD0F84FCEF4EB747, ED5D9E0AE1C32115, E99350198C3B0F40, B9FC712135ABA60F);
		}

		static ::System::Boolean TryResolveLibraryInlineTemplateGraph_1(::System::Object* FD0F84FCEF4EB747, ::System::String* ED5D9E0AE1C32115, ::System::String* E99350198C3B0F40, ::miHoYo::HYG::Scripting::IHScript*& EAA0AF4FA925B23E, ::EF44C7C3B9550D5C*& E51F13FC42E23769)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::String*, ::System::String*, ::miHoYo::HYG::Scripting::IHScript*&, ::EF44C7C3B9550D5C*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_TRYRESOLVELIBRARYINLINETEMPLATEGRAPH_1_OFFSET))(FD0F84FCEF4EB747, ED5D9E0AE1C32115, E99350198C3B0F40, EAA0AF4FA925B23E, E51F13FC42E23769);
		}
	};
}
