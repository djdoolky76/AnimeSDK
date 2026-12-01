#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/System/Nullable_1.h"

namespace Code::Logic::Data::ScriptObject::Level { class Layer; }

#define OKNIAPGKGIC_BFHHLHCPHIB_OFFSET UNITYSDK_OFFSET(0x1503E9E0)
#define OKNIAPGKGIC_PNHFJMLBKGM_1_OFFSET UNITYSDK_OFFSET(0x1503EA40)
#define OKNIAPGKGIC_PNHFJMLBKGM_OFFSET UNITYSDK_OFFSET(0x1503E8D0)
#define OKNIAPGKGIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1503E690)

inline static constexpr unsigned int OKNIAPGKGIC_TypeDefinitionIndex = 70005;

class OKNIAPGKGIC : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::Vector3>* MHLILJEPIAO; // 0x10
	::System::Int32 FLDJGECHFPE; // 0x18
	::System::Int32 OHGCOIKLNPI; // 0x1C

	::System::Void _ctor(::Code::Logic::Data::ScriptObject::Level::Layer* IBMCNDIFEPH)
	{
		return ((::System::Void(*)(::PVOID, ::Code::Logic::Data::ScriptObject::Level::Layer*))((::PBYTE)hIl2Cpp + OKNIAPGKGIC__CTOR_OFFSET))(this, IBMCNDIFEPH);
	}

	::System::Nullable_1<::UnityEngine::Vector3> PNHFJMLBKGM(::System::Int32 FNAFPLLBPPB, ::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OKNIAPGKGIC_PNHFJMLBKGM_OFFSET))(this, FNAFPLLBPPB, NGPKCPFNILA);
	}

	::System::Nullable_1<::UnityEngine::Vector3> PNHFJMLBKGM_1(::System::Single FNAFPLLBPPB, ::System::Single NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OKNIAPGKGIC_PNHFJMLBKGM_1_OFFSET))(this, FNAFPLLBPPB, NGPKCPFNILA);
	}

	::System::Int32 BFHHLHCPHIB(::System::Int32 FNAFPLLBPPB, ::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OKNIAPGKGIC_BFHHLHCPHIB_OFFSET))(this, FNAFPLLBPPB, NGPKCPFNILA);
	}
};
