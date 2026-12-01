#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBIDJMIFGCF.h"
#include "unitysdk/PipelineCamera/FinalCameraData.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define NBIIBGBNCCN___C_COPPLCFJENN_OFFSET UNITYSDK_OFFSET(0x14FD8600)
#define NBIIBGBNCCN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14FD85B0)
#define NBIIBGBNCCN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14FD85F0)

inline static constexpr unsigned int NBIIBGBNCCN___c_TypeDefinitionIndex = 77257;

class NBIIBGBNCCN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NBIIBGBNCCN___c_TypeDefinitionIndex)->GetStaticField(0x4A5B0);
	}
	static ::System::Func_2<::LBIDJMIFGCF, ::PipelineCamera::FinalCameraData>** StaticGet___9__2_0()
	{
		return (::System::Func_2<::LBIDJMIFGCF, ::PipelineCamera::FinalCameraData>**)Il2CppClass::FromTypeDefinitionIndex(NBIIBGBNCCN___c_TypeDefinitionIndex)->GetStaticField(0x4A5B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBIIBGBNCCN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIIBGBNCCN___C__CTOR_OFFSET))(this);
	}

	::PipelineCamera::FinalCameraData COPPLCFJENN(::LBIDJMIFGCF JFOCNGJBBPF)
	{
		return ((::PipelineCamera::FinalCameraData(*)(::PVOID, ::LBIDJMIFGCF))((::PBYTE)hIl2Cpp + NBIIBGBNCCN___C_COPPLCFJENN_OFFSET))(this, JFOCNGJBBPF);
	}
};
