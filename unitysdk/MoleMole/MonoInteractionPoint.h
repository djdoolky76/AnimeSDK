#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class InteractionPoint; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_MONOINTERACTIONPOINT_AWAKE_OFFSET UNITYSDK_OFFSET(0x1B5A3910)
#define MOLEMOLE_MONOINTERACTIONPOINT_DISTANCE2D_OFFSET UNITYSDK_OFFSET(0x1B5A37A0)
#define MOLEMOLE_MONOINTERACTIONPOINT_DISTANCESQ2D_OFFSET UNITYSDK_OFFSET(0x1B5A30D0)
#define MOLEMOLE_MONOINTERACTIONPOINT_EFJFBKGFELE_OFFSET UNITYSDK_OFFSET(0x1B5A3160)
#define MOLEMOLE_MONOINTERACTIONPOINT_GETINTERACTIONPOINTBYNAME_OFFSET UNITYSDK_OFFSET(0x1B5A28D0)
#define MOLEMOLE_MONOINTERACTIONPOINT_GETNEARESTINTERACTIONPOINT_OFFSET UNITYSDK_OFFSET(0x1B5A2300)
#define MOLEMOLE_MONOINTERACTIONPOINT_GETPATHTOTARGETPOINT_OFFSET UNITYSDK_OFFSET(0x1B5A2A50)
#define MOLEMOLE_MONOINTERACTIONPOINT_GETREACHABLENEARESTINTERACTIONPOINT_OFFSET UNITYSDK_OFFSET(0x1B5A2B20)
#define MOLEMOLE_MONOINTERACTIONPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5A3BC0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoInteractionPoint_TypeDefinitionIndex = 81221;

	class MonoInteractionPoint : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::InteractionPoint*>* interactionPointList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINTERACTIONPOINT__CTOR_OFFSET))(this);
		}

		::MoleMole::InteractionPoint* GetNearestInteractionPoint(::System::Collections::Generic::List_1<::System::String*>* MGGBONINPHI)
		{
			return ((::MoleMole::InteractionPoint*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINTERACTIONPOINT_GETNEARESTINTERACTIONPOINT_OFFSET))(this, MGGBONINPHI);
		}

		::MoleMole::InteractionPoint* GetInteractionPointByName(::System::String* NEMKIJAJPDC)
		{
			return ((::MoleMole::InteractionPoint*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINTERACTIONPOINT_GETINTERACTIONPOINTBYNAME_OFFSET))(this, NEMKIJAJPDC);
		}

		static ::System::Void GetPathToTargetPoint(::MoleMole::InteractionPoint* JOMFADIEDAC, ::UnityEngine::Vector3 NHBBOFLBMJJ, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PNMFOKAHPHG)
		{
			return ((::System::Void(*)(::MoleMole::InteractionPoint*, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINTERACTIONPOINT_GETPATHTOTARGETPOINT_OFFSET))(JOMFADIEDAC, NHBBOFLBMJJ, PNMFOKAHPHG);
		}

		::MoleMole::InteractionPoint* GetReachableNearestInteractionPoint(::MoleMole::Battle::Entity* GBHIOJNDKEM, ::System::Collections::Generic::IList_1<::System::String*>* MGGBONINPHI, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* FPJHHNCFNIJ)
		{
			return ((::MoleMole::InteractionPoint*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::IList_1<::System::String*>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINTERACTIONPOINT_GETREACHABLENEARESTINTERACTIONPOINT_OFFSET))(this, GBHIOJNDKEM, MGGBONINPHI, FPJHHNCFNIJ);
		}

		static ::System::Single DistanceSq2D(::UnityEngine::Vector3 OMKBOFFIGMC, ::UnityEngine::Vector3 AADLGFICALL)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINTERACTIONPOINT_DISTANCESQ2D_OFFSET))(OMKBOFFIGMC, AADLGFICALL);
		}

		static ::System::Single Distance2D(::UnityEngine::Vector3 OMKBOFFIGMC, ::UnityEngine::Vector3 AADLGFICALL)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINTERACTIONPOINT_DISTANCE2D_OFFSET))(OMKBOFFIGMC, AADLGFICALL);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINTERACTIONPOINT_AWAKE_OFFSET))(this);
		}

		::MoleMole::InteractionPoint* EFJFBKGFELE(::UnityEngine::Vector3 NHBBOFLBMJJ, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::MoleMole::InteractionPoint*, ::System::Single>>* ABMPDOFFEJC, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* FPJHHNCFNIJ)
		{
			return ((::MoleMole::InteractionPoint*(*)(::PVOID, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::MoleMole::InteractionPoint*, ::System::Single>>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINTERACTIONPOINT_EFJFBKGFELE_OFFSET))(this, NHBBOFLBMJJ, ABMPDOFFEJC, FPJHHNCFNIJ);
		}
	};
}
