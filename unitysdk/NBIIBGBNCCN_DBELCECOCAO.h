#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/LBIDJMIFGCF.h"
#include "unitysdk/PipelineCamera/FinalCameraData.h"

class LADJKHECIMO;
namespace MoleMole::Cameras { class CameraDataAccessor; }

#define NBIIBGBNCCN_DBELCECOCAO_INGHNGBEPBE_OFFSET UNITYSDK_OFFSET(0xF06EE60)
#define NBIIBGBNCCN_DBELCECOCAO__CTOR_OFFSET UNITYSDK_OFFSET(0xF06EE50)

inline static constexpr unsigned int NBIIBGBNCCN_DBELCECOCAO_TypeDefinitionIndex = 77258;

class NBIIBGBNCCN_DBELCECOCAO : public ::System::Object
{
public:
	::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO; // 0x10
	::LADJKHECIMO* FBIEOLJMNNN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIIBGBNCCN_DBELCECOCAO__CTOR_OFFSET))(this);
	}

	::PipelineCamera::FinalCameraData INGHNGBEPBE(::LBIDJMIFGCF JFOCNGJBBPF)
	{
		return ((::PipelineCamera::FinalCameraData(*)(::PVOID, ::LBIDJMIFGCF))((::PBYTE)hIl2Cpp + NBIIBGBNCCN_DBELCECOCAO_INGHNGBEPBE_OFFSET))(this, JFOCNGJBBPF);
	}
};
