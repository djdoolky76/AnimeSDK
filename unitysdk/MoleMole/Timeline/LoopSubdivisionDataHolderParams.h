#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class SkinnedMeshRenderer; }

#define MOLEMOLE_TIMELINE_LOOPSUBDIVISIONDATAHOLDERPARAMS_AHOPAADKNDM_OFFSET UNITYSDK_OFFSET(0x1AD7BA40)
#define MOLEMOLE_TIMELINE_LOOPSUBDIVISIONDATAHOLDERPARAMS_FCJAGIJKHAK_OFFSET UNITYSDK_OFFSET(0x1AD7BDD0)
#define MOLEMOLE_TIMELINE_LOOPSUBDIVISIONDATAHOLDERPARAMS_FLAPENJECCE_OFFSET UNITYSDK_OFFSET(0x1AD7B610)
#define MOLEMOLE_TIMELINE_LOOPSUBDIVISIONDATAHOLDERPARAMS_GJKENJNCOIE_OFFSET UNITYSDK_OFFSET(0x1AD7BA90)
#define MOLEMOLE_TIMELINE_LOOPSUBDIVISIONDATAHOLDERPARAMS_JAAFIFPIPLL_OFFSET UNITYSDK_OFFSET(0x1AD7B4E0)
#define MOLEMOLE_TIMELINE_LOOPSUBDIVISIONDATAHOLDERPARAMS_OFFOOAAJKOE_1_OFFSET UNITYSDK_OFFSET(0x1AD7B8D0)
#define MOLEMOLE_TIMELINE_LOOPSUBDIVISIONDATAHOLDERPARAMS_OFFOOAAJKOE_OFFSET UNITYSDK_OFFSET(0x1AD7B6C0)
#define MOLEMOLE_TIMELINE_LOOPSUBDIVISIONDATAHOLDERPARAMS_OHMOCEHGICI_OFFSET UNITYSDK_OFFSET(0x1AD7BCB0)
#define MOLEMOLE_TIMELINE_LOOPSUBDIVISIONDATAHOLDERPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD7B4A0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int LoopSubdivisionDataHolderParams_TypeDefinitionIndex = 57107;

	class LoopSubdivisionDataHolderParams : public ::System::Object
	{
	public:
		::System::Boolean allowLoopSubdivision; // 0x10
		::System::Boolean skipAllAdaptiveStrategies; // 0x11
		::System::Boolean enableNormalConstraint; // 0x12
		::System::Boolean enableBackFaceCulling; // 0x13
		::System::Boolean enableFrontFaceCulling; // 0x14
		::System::Boolean enableDistanceCulling; // 0x15
		::System::Boolean enableVertexLengthCulling; // 0x16
		::System::Byte _padding0[0x1];
		::System::Single frontFaceCullingStart; // 0x18
		::System::Single frontFaceCullingEnd; // 0x1C
		::System::Single frontFaceCullingTolerance; // 0x20
		::System::Single screenLengthCullingStart; // 0x24
		::System::Single screenLengthCullingEnd; // 0x28
		::System::Single distanceCullingStart; // 0x2C
		::System::Single distanceCullingEnd; // 0x30
		::System::Single allowLoopSubdivisionF; // 0x34
		::System::Single skipAllAdaptiveStrategiesF; // 0x38
		::System::Single enableNormalConstraintF; // 0x3C
		::System::Single enableBackFaceCullingF; // 0x40
		::System::Single enableFrontFaceCullingF; // 0x44
		::System::Single enableDistanceCullingF; // 0x48
		::System::Single enableVertexLengthCullingF; // 0x4C
		::System::Single frontFaceCullingStartF; // 0x50
		::System::Single frontFaceCullingEndF; // 0x54
		::System::Single frontFaceCullingToleranceF; // 0x58
		::System::Single screenLengthCullingStartF; // 0x5C
		::System::Single screenLengthCullingEndF; // 0x60
		::System::Single distanceCullingStartF; // 0x64
		::System::Single distanceCullingEndF; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOPSUBDIVISIONDATAHOLDERPARAMS__CTOR_OFFSET))(this);
		}

		static ::MoleMole::Timeline::LoopSubdivisionDataHolderParams* JAAFIFPIPLL(::MoleMole::Timeline::LoopSubdivisionDataHolderParams* AADLGFICALL, ::MoleMole::Timeline::LoopSubdivisionDataHolderParams* JHOBLHGBAHB)
		{
			return ((::MoleMole::Timeline::LoopSubdivisionDataHolderParams*(*)(::MoleMole::Timeline::LoopSubdivisionDataHolderParams*, ::MoleMole::Timeline::LoopSubdivisionDataHolderParams*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOPSUBDIVISIONDATAHOLDERPARAMS_JAAFIFPIPLL_OFFSET))(AADLGFICALL, JHOBLHGBAHB);
		}

		::System::Void OFFOOAAJKOE(::UnityEngine::SkinnedMeshRenderer* IAGGGPHODLN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::SkinnedMeshRenderer*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOPSUBDIVISIONDATAHOLDERPARAMS_OFFOOAAJKOE_OFFSET))(this, IAGGGPHODLN);
		}

		::System::Void FLAPENJECCE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOPSUBDIVISIONDATAHOLDERPARAMS_FLAPENJECCE_OFFSET))(this);
		}

		::System::Void OFFOOAAJKOE_1(::System::Collections::Generic::List_1<::UnityEngine::SkinnedMeshRenderer*>* GGDALJNCDKN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::SkinnedMeshRenderer*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOPSUBDIVISIONDATAHOLDERPARAMS_OFFOOAAJKOE_1_OFFSET))(this, GGDALJNCDKN);
		}

		::System::Void AHOPAADKNDM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOPSUBDIVISIONDATAHOLDERPARAMS_AHOPAADKNDM_OFFSET))(this);
		}

		::System::Void GJKENJNCOIE(::UnityEngine::SkinnedMeshRenderer* IAGGGPHODLN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::SkinnedMeshRenderer*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOPSUBDIVISIONDATAHOLDERPARAMS_GJKENJNCOIE_OFFSET))(this, IAGGGPHODLN);
		}

		static ::MoleMole::Timeline::LoopSubdivisionDataHolderParams* OHMOCEHGICI(::System::Single NBEIEENDOCB, ::MoleMole::Timeline::LoopSubdivisionDataHolderParams* JHOBLHGBAHB)
		{
			return ((::MoleMole::Timeline::LoopSubdivisionDataHolderParams*(*)(::System::Single, ::MoleMole::Timeline::LoopSubdivisionDataHolderParams*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOPSUBDIVISIONDATAHOLDERPARAMS_OHMOCEHGICI_OFFSET))(NBEIEENDOCB, JHOBLHGBAHB);
		}

		::System::Void FCJAGIJKHAK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOPSUBDIVISIONDATAHOLDERPARAMS_FCJAGIJKHAK_OFFSET))(this);
		}
	};
}
