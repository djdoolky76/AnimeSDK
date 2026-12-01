#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }

#define MOLEMOLE_MONOTUBERENDERER_AWAKE_OFFSET UNITYSDK_OFFSET(0x17A5F110)
#define MOLEMOLE_MONOTUBERENDERER_FBIACKLGNBK_OFFSET UNITYSDK_OFFSET(0x17A618E0)
#define MOLEMOLE_MONOTUBERENDERER_FCACFCINDBB_OFFSET UNITYSDK_OFFSET(0x17A61070)
#define MOLEMOLE_MONOTUBERENDERER_FJHBOJHHBKB_OFFSET UNITYSDK_OFFSET(0x17A62120)
#define MOLEMOLE_MONOTUBERENDERER_FNEGCOAPEHC_OFFSET UNITYSDK_OFFSET(0x17A624B0)
#define MOLEMOLE_MONOTUBERENDERER_FORCEUPDATE_OFFSET UNITYSDK_OFFSET(0x17A5EE40)
#define MOLEMOLE_MONOTUBERENDERER_GETLENGTHATPOINT_OFFSET UNITYSDK_OFFSET(0x17A5F0A0)
#define MOLEMOLE_MONOTUBERENDERER_GETROTATIONATPOINT_OFFSET UNITYSDK_OFFSET(0x17A5F010)
#define MOLEMOLE_MONOTUBERENDERER_GET_CALCULATETANGENTS_OFFSET UNITYSDK_OFFSET(0x131B4640)
#define MOLEMOLE_MONOTUBERENDERER_GET_EDGECOUNT_OFFSET UNITYSDK_OFFSET(0x131B4570)
#define MOLEMOLE_MONOTUBERENDERER_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x17A5EE20)
#define MOLEMOLE_MONOTUBERENDERER_GET_MESH_OFFSET UNITYSDK_OFFSET(0x17A5EE30)
#define MOLEMOLE_MONOTUBERENDERER_GET_POINTS_OFFSET UNITYSDK_OFFSET(0x131B4250)
#define MOLEMOLE_MONOTUBERENDERER_GET_RADIUSES_OFFSET UNITYSDK_OFFSET(0x131B43A0)
#define MOLEMOLE_MONOTUBERENDERER_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0x131B4450)
#define MOLEMOLE_MONOTUBERENDERER_GET_UVANTISTRETCHING_OFFSET UNITYSDK_OFFSET(0x17A5EDB0)
#define MOLEMOLE_MONOTUBERENDERER_GET_UVRECT_OFFSET UNITYSDK_OFFSET(0x17A5ED20)
#define MOLEMOLE_MONOTUBERENDERER_GOEABPBECIA_OFFSET UNITYSDK_OFFSET(0x17A5F850)
#define MOLEMOLE_MONOTUBERENDERER_JCHHMBNJOEM_OFFSET UNITYSDK_OFFSET(0x17A62B10)
#define MOLEMOLE_MONOTUBERENDERER_JDHHACNAOPI_OFFSET UNITYSDK_OFFSET(0x17A63310)
#define MOLEMOLE_MONOTUBERENDERER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17A5EE90)
#define MOLEMOLE_MONOTUBERENDERER_MARKDYNAMIC_OFFSET UNITYSDK_OFFSET(0x17A5EFA0)
#define MOLEMOLE_MONOTUBERENDERER_NJFKKHFIJEK_OFFSET UNITYSDK_OFFSET(0x17A615D0)
#define MOLEMOLE_MONOTUBERENDERER_PBJMIDOPKCA_OFFSET UNITYSDK_OFFSET(0x17A5F9D0)
#define MOLEMOLE_MONOTUBERENDERER_SET_CALCULATETANGENTS_OFFSET UNITYSDK_OFFSET(0x131B4650)
#define MOLEMOLE_MONOTUBERENDERER_SET_EDGECOUNT_OFFSET UNITYSDK_OFFSET(0x131B4580)
#define MOLEMOLE_MONOTUBERENDERER_SET_POINTS_OFFSET UNITYSDK_OFFSET(0x131B4260)
#define MOLEMOLE_MONOTUBERENDERER_SET_RADIUSES_OFFSET UNITYSDK_OFFSET(0x131B43B0)
#define MOLEMOLE_MONOTUBERENDERER_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0x131B4460)
#define MOLEMOLE_MONOTUBERENDERER_SET_UVANTISTRETCHING_OFFSET UNITYSDK_OFFSET(0x17A5EDC0)
#define MOLEMOLE_MONOTUBERENDERER_SET_UVRECT_OFFSET UNITYSDK_OFFSET(0x17A5ED30)
#define MOLEMOLE_MONOTUBERENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x17A62A40)

namespace MoleMole
{
	inline static constexpr unsigned int MonoTubeRenderer_TypeDefinitionIndex = 76130;

	class MonoTubeRenderer : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Single OALAOFNCKMM; // 0x0
		// static const ::System::Int32 EDCNEEIPMFP = 0xFDE8; // 0x0
		// static const ::System::String* LJLPPBFNAFL; // 0x0
		::Il2CppArray<::UnityEngine::Vector3>* _points; // 0x18
		::System::Single _radius; // 0x20
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::Single>* _radiuses; // 0x28
		::System::Int32 _edgeCount; // 0x30
		::System::Boolean _calculateTangents; // 0x34
		::System::Byte _padding1[0x3];
		::UnityEngine::Rect _uvRect; // 0x38
		::System::Boolean _uvAntiStretching; // 0x48
		::System::Byte _padding2[0x7];
		::UnityEngine::Mesh* DNAEHIKHNDN; // 0x50
		::Il2CppArray<::UnityEngine::Vector3>* NHGNPOFIHOD; // 0x58
		::Il2CppArray<::UnityEngine::Vector3>* KEHDEIIFFMH; // 0x60
		::Il2CppArray<::System::Int32>* NHHLLOHBFDO; // 0x68
		::Il2CppArray<::System::Int32>* PGDLOIDLGCA; // 0x70
		::Il2CppArray<::UnityEngine::Vector2>* NHHDKOEJBMA; // 0x78
		::Il2CppArray<::UnityEngine::Vector4>* LNNMPKKLDOA; // 0x80
		::Il2CppArray<::UnityEngine::Vector3>* GFNJMDPOIDK; // 0x88
		::Il2CppArray<::UnityEngine::Vector3>* IAIHAGDHFNH; // 0x90
		::Il2CppArray<::UnityEngine::Vector3>* JKJAKGFICHM; // 0x98
		::Il2CppArray<::UnityEngine::Quaternion>* ONDFPONKMCN; // 0xA0
		::Il2CppArray<::UnityEngine::Vector3>* IHEHGNKGCPF; // 0xA8
		::Il2CppArray<::System::Single>* EBAKICHPGED; // 0xB0
		::Il2CppArray<::System::Single>* MEJIIFPFMND; // 0xB8
		::Il2CppArray<::System::Single>* IKKJJMGEMDB; // 0xC0
		::UnityEngine::Vector3 AFBKJOAMFFJ; // 0xC8
		::System::Byte _padding3[0x4];
		::Il2CppArray<::UnityEngine::Vector3>* NBPHOJMFMON; // 0xD8
		::Il2CppArray<::System::Int32>* BDBNNFGOPBJ; // 0xE0
		::System::Single KODELEGBLBE; // 0xE8
		::System::Byte _padding4[0x4];
		::UnityEngine::MeshFilter* KPJFOOEJENN; // 0xF0
		::System::Boolean NCEOOHNHBOO; // 0xF8
		::System::Boolean NMJPKEHIOFA; // 0xF9
		::System::Boolean BPDALDFJDJD; // 0xFA
		::System::Boolean EHAOLLBAJLD; // 0xFB
		::System::Boolean GNACDIHFKBJ; // 0xFC
		::System::Boolean DCMKEJJCDBI; // 0xFD
		::System::Boolean HPBENPNLPMC; // 0xFE

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Vector3>* get_points()
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_GET_POINTS_OFFSET))(this);
		}

		::System::Void set_points(::Il2CppArray<::UnityEngine::Vector3>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_SET_POINTS_OFFSET))(this, HNKPIJBBEMN);
		}

		::Il2CppArray<::System::Single>* get_radiuses()
		{
			return ((::Il2CppArray<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_GET_RADIUSES_OFFSET))(this);
		}

		::System::Void set_radiuses(::Il2CppArray<::System::Single>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_SET_RADIUSES_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Single get_radius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_GET_RADIUS_OFFSET))(this);
		}

		::System::Void set_radius(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_SET_RADIUS_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Int32 get_edgeCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_GET_EDGECOUNT_OFFSET))(this);
		}

		::System::Void set_edgeCount(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_SET_EDGECOUNT_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_calculateTangents()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_GET_CALCULATETANGENTS_OFFSET))(this);
		}

		::System::Void set_calculateTangents(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_SET_CALCULATETANGENTS_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Rect get_uvRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_GET_UVRECT_OFFSET))(this);
		}

		::System::Void set_uvRect(::UnityEngine::Rect HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_SET_UVRECT_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_uvAntiStretching()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_GET_UVANTISTRETCHING_OFFSET))(this);
		}

		::System::Void set_uvAntiStretching(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_SET_UVANTISTRETCHING_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Single get_length()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_GET_LENGTH_OFFSET))(this);
		}

		::UnityEngine::Mesh* get_mesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_GET_MESH_OFFSET))(this);
		}

		::System::Void ForceUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_FORCEUPDATE_OFFSET))(this);
		}

		::System::Void MarkDynamic()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_MARKDYNAMIC_OFFSET))(this);
		}

		::UnityEngine::Quaternion GetRotationAtPoint(::System::Int32 BIOCAHKFBAA)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_GETROTATIONATPOINT_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Single GetLengthAtPoint(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_GETLENGTHATPOINT_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_AWAKE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void FCACFCINDBB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_FCACFCINDBB_OFFSET))(this);
		}

		::System::Void FBIACKLGNBK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_FBIACKLGNBK_OFFSET))(this);
		}

		static ::System::Int32 JDHHACNAOPI(::System::Int32 GNDIOAKIJAO, ::System::Int32 KICPMGBKHIL)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_JDHHACNAOPI_OFFSET))(GNDIOAKIJAO, KICPMGBKHIL);
		}

		::System::Void FJHBOJHHBKB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_FJHBOJHHBKB_OFFSET))(this);
		}

		::System::Void GOEABPBECIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_GOEABPBECIA_OFFSET))(this);
		}

		::System::Void FNEGCOAPEHC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_FNEGCOAPEHC_OFFSET))(this);
		}

		::System::Void PBJMIDOPKCA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_PBJMIDOPKCA_OFFSET))(this);
		}

		::System::Void JCHHMBNJOEM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_JCHHMBNJOEM_OFFSET))(this);
		}

		::System::Void NJFKKHFIJEK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTUBERENDERER_NJFKKHFIJEK_OFFSET))(this);
		}
	};
}
