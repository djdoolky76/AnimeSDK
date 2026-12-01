#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { class ICameraDataBlender; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }

#define DOAJBMDINKF___C_CMGCIICFFEP_OFFSET UNITYSDK_OFFSET(0x19B5BEA0)
#define DOAJBMDINKF___C_NLFKGEGOIBG_OFFSET UNITYSDK_OFFSET(0x19B5BEB0)
#define DOAJBMDINKF___C_PHONFMDOAJF_OFFSET UNITYSDK_OFFSET(0x19B5BDC0)
#define DOAJBMDINKF___C_PINKKMECLKP_OFFSET UNITYSDK_OFFSET(0x19B5BDD0)
#define DOAJBMDINKF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19B5BD70)
#define DOAJBMDINKF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19B5BDB0)

inline static constexpr unsigned int DOAJBMDINKF___c_TypeDefinitionIndex = 92327;

class DOAJBMDINKF___c : public ::System::Object
{
public:
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__9_3()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(DOAJBMDINKF___c_TypeDefinitionIndex)->GetStaticField(0x39E40);
	}
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__9_5()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(DOAJBMDINKF___c_TypeDefinitionIndex)->GetStaticField(0x39E48);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DOAJBMDINKF___c_TypeDefinitionIndex)->GetStaticField(0x39E50);
	}
	static ::System::Func_2<::PipelineCamera::ICameraDataBlender*, ::PipelineCamera::ICameraDataBlender*>** StaticGet___9__9_2()
	{
		return (::System::Func_2<::PipelineCamera::ICameraDataBlender*, ::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(DOAJBMDINKF___c_TypeDefinitionIndex)->GetStaticField(0x39E58);
	}
	static ::System::Func_2<::PipelineCamera::ICameraDataBlender*, ::PipelineCamera::ICameraDataBlender*>** StaticGet___9__9_4()
	{
		return (::System::Func_2<::PipelineCamera::ICameraDataBlender*, ::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(DOAJBMDINKF___c_TypeDefinitionIndex)->GetStaticField(0x39E60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DOAJBMDINKF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAJBMDINKF___C__CTOR_OFFSET))(this);
	}

	::System::Void PHONFMDOAJF(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + DOAJBMDINKF___C_PHONFMDOAJF_OFFSET))(this, OOFOCBNMLHG);
	}

	::PipelineCamera::ICameraDataBlender* PINKKMECLKP(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + DOAJBMDINKF___C_PINKKMECLKP_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void CMGCIICFFEP(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + DOAJBMDINKF___C_CMGCIICFFEP_OFFSET))(this, OOFOCBNMLHG);
	}

	::PipelineCamera::ICameraDataBlender* NLFKGEGOIBG(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + DOAJBMDINKF___C_NLFKGEGOIBG_OFFSET))(this, OOFOCBNMLHG);
	}
};
