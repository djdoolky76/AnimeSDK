#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MaterialParameterRewriter;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MATERIALPARAMETERREWRITERMANAGER_BEGINJOB_OFFSET UNITYSDK_OFFSET(0x12C889C0)
#define MATERIALPARAMETERREWRITERMANAGER_COMPLETEJOB_OFFSET UNITYSDK_OFFSET(0x12C88A50)
#define MATERIALPARAMETERREWRITERMANAGER_ENDJOB_OFFSET UNITYSDK_OFFSET(0x12C88940)
#define MATERIALPARAMETERREWRITERMANAGER_GET_ENABLEJOB_OFFSET UNITYSDK_OFFSET(0x12C88350)
#define MATERIALPARAMETERREWRITERMANAGER_REGISTER_OFFSET UNITYSDK_OFFSET(0x12C88460)
#define MATERIALPARAMETERREWRITERMANAGER_SET_ENABLEJOB_OFFSET UNITYSDK_OFFSET(0x12C88400)
#define MATERIALPARAMETERREWRITERMANAGER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x12C884B0)
#define MATERIALPARAMETERREWRITERMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x12C88500)
#define MATERIALPARAMETERREWRITERMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x12C88AD0)

inline static constexpr unsigned int MaterialParameterRewriterManager_TypeDefinitionIndex = 27342;

class MaterialParameterRewriterManager : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::MaterialParameterRewriter*>** StaticGet_Rewriters()
	{
		return (::System::Collections::Generic::List_1<::MaterialParameterRewriter*>**)Il2CppClass::FromTypeDefinitionIndex(MaterialParameterRewriterManager_TypeDefinitionIndex)->GetStaticField(0x23070);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITERMANAGER__CCTOR_OFFSET))();
	}

	static ::System::Boolean get_EnableJob()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITERMANAGER_GET_ENABLEJOB_OFFSET))();
	}

	static ::System::Void set_EnableJob(::System::Boolean value)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITERMANAGER_SET_ENABLEJOB_OFFSET))(value);
	}

	static ::System::Void Register(::MaterialParameterRewriter* rewriter)
	{
		return ((::System::Void(*)(::MaterialParameterRewriter*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITERMANAGER_REGISTER_OFFSET))(rewriter);
	}

	static ::System::Void Unregister(::MaterialParameterRewriter* rewriter)
	{
		return ((::System::Void(*)(::MaterialParameterRewriter*))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITERMANAGER_UNREGISTER_OFFSET))(rewriter);
	}

	static ::System::Void Update()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITERMANAGER_UPDATE_OFFSET))();
	}

	static ::System::Void BeginJob()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITERMANAGER_BEGINJOB_OFFSET))();
	}

	static ::System::Void CompleteJob()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITERMANAGER_COMPLETEJOB_OFFSET))();
	}

	static ::System::Void EndJob()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITERMANAGER_ENDJOB_OFFSET))();
	}
};
