#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/ClipperLib_EndType.h"
#include "unitysdk/Cinemachine/ClipperLib_IntPoint.h"
#include "unitysdk/Cinemachine/ClipperLib_JoinType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cinemachine/ClipperLib_DoublePoint.h"

namespace Cinemachine { class ClipperLib_PolyNode; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_ADDPATHS_OFFSET UNITYSDK_OFFSET(0xD8722B0)
#define CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_ADDPATH_OFFSET UNITYSDK_OFFSET(0xD871BE0)
#define CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_CLEAR_OFFSET UNITYSDK_OFFSET(0xD871B50)
#define CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_DOMITER_OFFSET UNITYSDK_OFFSET(0xD8757E0)
#define CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_DOOFFSET_OFFSET UNITYSDK_OFFSET(0xD872680)
#define CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_DOROUND_OFFSET UNITYSDK_OFFSET(0xD874F00)
#define CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_DOSQUARE_OFFSET UNITYSDK_OFFSET(0xD874A80)
#define CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD8753B0)
#define CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_FIXORIENTATIONS_OFFSET UNITYSDK_OFFSET(0xD872390)
#define CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_GETUNITNORMAL_OFFSET UNITYSDK_OFFSET(0xD872600)
#define CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_GET_ARCTOLERANCE_OFFSET UNITYSDK_OFFSET(0xD871900)
#define CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_GET_MITERLIMIT_OFFSET UNITYSDK_OFFSET(0xD871920)
#define CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_OFFSETPOINT_OFFSET UNITYSDK_OFFSET(0xD8742A0)
#define CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_ROUND_OFFSET UNITYSDK_OFFSET(0xD871BC0)
#define CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_SET_ARCTOLERANCE_OFFSET UNITYSDK_OFFSET(0xD871910)
#define CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_SET_MITERLIMIT_OFFSET UNITYSDK_OFFSET(0xD871930)
#define CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET__CTOR_OFFSET UNITYSDK_OFFSET(0xD871940)

namespace Cinemachine
{
	inline static constexpr unsigned int ClipperLib_ClipperOffset_TypeDefinitionIndex = 57041;

	class ClipperLib_ClipperOffset : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* m_srcPoly; // 0x10
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* m_destPolys; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* m_normals; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* m_destPoly; // 0x28
		::Cinemachine::ClipperLib_PolyNode* m_polyNodes; // 0x30
		::System::Double m_cos; // 0x38
		::System::Double _MiterLimit_k__BackingField; // 0x40
		::System::Double _ArcTolerance_k__BackingField; // 0x48
		::System::Double m_delta; // 0x50
		::System::Double m_sinA; // 0x58
		::System::Double m_miterLim; // 0x60
		::Cinemachine::ClipperLib_IntPoint m_lowest; // 0x68
		::System::Double m_StepsPerRad; // 0x78
		::System::Double m_sin; // 0x80

		::System::Void _ctor(::System::Double E62B8F0FAE917DCA, ::System::Double ED0C40752E86CF2D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET__CTOR_OFFSET))(this, E62B8F0FAE917DCA, ED0C40752E86CF2D);
		}

		::System::Double get_ArcTolerance()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_GET_ARCTOLERANCE_OFFSET))(this);
		}

		::System::Void set_ArcTolerance(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_SET_ARCTOLERANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Double get_MiterLimit()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_GET_MITERLIMIT_OFFSET))(this);
		}

		::System::Void set_MiterLimit(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_SET_MITERLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_CLEAR_OFFSET))(this);
		}

		static ::System::Int64 Round(::System::Double E195662459BB85EA)
		{
			return ((::System::Int64(*)(::System::Double))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_ROUND_OFFSET))(E195662459BB85EA);
		}

		::System::Void AddPath(::System::Collections::Generic::List_1<::System::Object*>* F3750C4E81B54C2E, ::Cinemachine::ClipperLib_JoinType AEE719FE932FFFA6, ::Cinemachine::ClipperLib_EndType A86F03511D9331C2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::Cinemachine::ClipperLib_JoinType, ::Cinemachine::ClipperLib_EndType))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_ADDPATH_OFFSET))(this, F3750C4E81B54C2E, AEE719FE932FFFA6, A86F03511D9331C2);
		}

		::System::Void AddPaths(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* E5CD4A640A418B97, ::Cinemachine::ClipperLib_JoinType AEE719FE932FFFA6, ::Cinemachine::ClipperLib_EndType A86F03511D9331C2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>*, ::Cinemachine::ClipperLib_JoinType, ::Cinemachine::ClipperLib_EndType))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_ADDPATHS_OFFSET))(this, E5CD4A640A418B97, AEE719FE932FFFA6, A86F03511D9331C2);
		}

		::System::Void FixOrientations()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_FIXORIENTATIONS_OFFSET))(this);
		}

		static ::Cinemachine::ClipperLib_DoublePoint GetUnitNormal(::Cinemachine::ClipperLib_IntPoint E51567925ECAE672, ::Cinemachine::ClipperLib_IntPoint BF930CEB0DD7E953)
		{
			return ((::Cinemachine::ClipperLib_DoublePoint(*)(::Cinemachine::ClipperLib_IntPoint, ::Cinemachine::ClipperLib_IntPoint))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_GETUNITNORMAL_OFFSET))(E51567925ECAE672, BF930CEB0DD7E953);
		}

		::System::Void DoOffset(::System::Double E31D7B77C2E4D63C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_DOOFFSET_OFFSET))(this, E31D7B77C2E4D63C);
		}

		::System::Void Execute(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>*& AB8409FFFC4FDE35, ::System::Double E31D7B77C2E4D63C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>*&, ::System::Double))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_EXECUTE_OFFSET))(this, AB8409FFFC4FDE35, E31D7B77C2E4D63C);
		}

		::System::Void OffsetPoint(::System::Int32 E529A3C82D2B0608, ::System::Int32& FCA4B99E91E47FFB, ::Cinemachine::ClipperLib_JoinType BE2F0D4DCAD7837A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32&, ::Cinemachine::ClipperLib_JoinType))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_OFFSETPOINT_OFFSET))(this, E529A3C82D2B0608, FCA4B99E91E47FFB, BE2F0D4DCAD7837A);
		}

		::System::Void DoSquare(::System::Int32 E529A3C82D2B0608, ::System::Int32 FCA4B99E91E47FFB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_DOSQUARE_OFFSET))(this, E529A3C82D2B0608, FCA4B99E91E47FFB);
		}

		::System::Void DoMiter(::System::Int32 E529A3C82D2B0608, ::System::Int32 FCA4B99E91E47FFB, ::System::Double AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Double))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_DOMITER_OFFSET))(this, E529A3C82D2B0608, FCA4B99E91E47FFB, AE218F7B6DB3A24C);
		}

		::System::Void DoRound(::System::Int32 E529A3C82D2B0608, ::System::Int32 FCA4B99E91E47FFB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPEROFFSET_DOROUND_OFFSET))(this, E529A3C82D2B0608, FCA4B99E91E47FFB);
		}
	};
}
