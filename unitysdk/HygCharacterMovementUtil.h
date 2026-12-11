#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HygCollisionBehavior.h"
#include "unitysdk/HygHitLocation.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/GroundState.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

class HygCharacterMovementUtil_BCD4DC580CF3EFB6;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define HYGCHARACTERMOVEMENTUTIL_CALCULATEBLOCKINGNORMAL_OFFSET UNITYSDK_OFFSET(0xC3367E0)
#define HYGCHARACTERMOVEMENTUTIL_CALCULATEHITLOCATION_OFFSET UNITYSDK_OFFSET(0xC336C50)
#define HYGCHARACTERMOVEMENTUTIL_CANNOTPERCHON_OFFSET UNITYSDK_OFFSET(0xC336BB0)
#define HYGCHARACTERMOVEMENTUTIL_CANNOTSTEPON_OFFSET UNITYSDK_OFFSET(0xC3372B0)
#define HYGCHARACTERMOVEMENTUTIL_CANPERCHON_OFFSET UNITYSDK_OFFSET(0xC336140)
#define HYGCHARACTERMOVEMENTUTIL_CANSTEPON_OFFSET UNITYSDK_OFFSET(0xC336D70)
#define HYGCHARACTERMOVEMENTUTIL_COMPUTESLIDEVECTOR_OFFSET UNITYSDK_OFFSET(0xC3352C0)
#define HYGCHARACTERMOVEMENTUTIL_FINDBOXOPPOSINGNORMAL_OFFSET UNITYSDK_OFFSET(0xC3362A0)
#define HYGCHARACTERMOVEMENTUTIL_FINDTERRAINOPPOSINGNORMAL_OFFSET UNITYSDK_OFFSET(0xC3376A0)
#define HYGCHARACTERMOVEMENTUTIL_HANDLESLOPEBOOSTING_OFFSET UNITYSDK_OFFSET(0xC335C70)
#define HYGCHARACTERMOVEMENTUTIL_ISFINITE_1_OFFSET UNITYSDK_OFFSET(0xC337350)
#define HYGCHARACTERMOVEMENTUTIL_ISFINITE_OFFSET UNITYSDK_OFFSET(0xC3361E0)
#define HYGCHARACTERMOVEMENTUTIL_ISNOTWALKABLE_OFFSET UNITYSDK_OFFSET(0xC337E40)
#define HYGCHARACTERMOVEMENTUTIL_ISWALKABLELAYER_OFFSET UNITYSDK_OFFSET(0xC336FD0)
#define HYGCHARACTERMOVEMENTUTIL_ISWALKABLE_1_OFFSET UNITYSDK_OFFSET(0xC337940)
#define HYGCHARACTERMOVEMENTUTIL_ISWALKABLE_OFFSET UNITYSDK_OFFSET(0xC336B10)
#define HYGCHARACTERMOVEMENTUTIL_ISWITHINEDGETOLERANCE_OFFSET UNITYSDK_OFFSET(0xC336590)
#define HYGCHARACTERMOVEMENTUTIL_MAKECAPSULE_OFFSET UNITYSDK_OFFSET(0xC336E10)
#define HYGCHARACTERMOVEMENTUTIL_PERPENDICULARTO_OFFSET UNITYSDK_OFFSET(0xC335AD0)
#define HYGCHARACTERMOVEMENTUTIL_PROJECTEDON_OFFSET UNITYSDK_OFFSET(0xC337120)
#define HYGCHARACTERMOVEMENTUTIL_TANGENTTO_OFFSET UNITYSDK_OFFSET(0xC3358E0)
#define HYGCHARACTERMOVEMENTUTIL__CCTOR_OFFSET UNITYSDK_OFFSET(0xC335280)

inline static constexpr unsigned int HygCharacterMovementUtil_TypeDefinitionIndex = 12330;

class HygCharacterMovementUtil : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::UnityEngine::Vector3>** StaticGet__vertices()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(HygCharacterMovementUtil_TypeDefinitionIndex)->GetStaticField(0xF0A8, 2);
	}
	// static const ::System::Single KindaSmallNum; // 0x0
	// static const ::System::Int32 kMaxVertices = 0x400; // 0x0
	// static const ::System::Single _kHemispherelimit; // 0x0
	// static const ::System::Single MinWalkableSlopeLimit; // 0x0
	// static const ::System::Single MaxWalkableSlopeLimit; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL__CCTOR_OFFSET))();
	}

	static ::UnityEngine::Vector3 ComputeSlideVector(::UnityEngine::Vector3 EE3558FAC995792F, ::UnityEngine::Vector3 EF3CA9A8E8411FE6, ::System::Boolean E9A584E473D5EE00, ::GroundState& EB7672F4B526B8A1)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::GroundState&))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_COMPUTESLIDEVECTOR_OFFSET))(EE3558FAC995792F, EF3CA9A8E8411FE6, E9A584E473D5EE00, EB7672F4B526B8A1);
	}

	static ::UnityEngine::Vector3 TangentTo(::UnityEngine::Vector3 A36E8D29636E6BBD, ::UnityEngine::Vector3 F759DBE7323C3CDF, ::UnityEngine::Vector3 BDB3D854A5FFD6D7)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_TANGENTTO_OFFSET))(A36E8D29636E6BBD, F759DBE7323C3CDF, BDB3D854A5FFD6D7);
	}

	static ::System::Boolean CanPerchOn(::HygCollisionBehavior A4E91EDE8806B7A9)
	{
		return ((::System::Boolean(*)(::HygCollisionBehavior))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_CANPERCHON_OFFSET))(A4E91EDE8806B7A9);
	}

	static ::System::Boolean IsFinite(::System::Single E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_ISFINITE_OFFSET))(E195662459BB85EA);
	}

	static ::UnityEngine::Vector3 FindBoxOpposingNormal(::UnityEngine::Vector3 F01C836D2CE3F69D, ::UnityEngine::RaycastHit& AAEC64EF8AA17769)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_FINDBOXOPPOSINGNORMAL_OFFSET))(F01C836D2CE3F69D, AAEC64EF8AA17769);
	}

	static ::System::Boolean IsWithinEdgeTolerance(::UnityEngine::Vector3 EF2448335A3EA7B1, ::UnityEngine::Vector3 F4603F409F689F38, ::System::Single F10D07F149CB621C, ::UnityEngine::Vector3 BDB3D854A5FFD6D7, ::System::Single F812411A11AB6E05)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_ISWITHINEDGETOLERANCE_OFFSET))(EF2448335A3EA7B1, F4603F409F689F38, F10D07F149CB621C, BDB3D854A5FFD6D7, F812411A11AB6E05);
	}

	static ::UnityEngine::Vector3 PerpendicularTo(::UnityEngine::Vector3 A36E8D29636E6BBD, ::UnityEngine::Vector3 AE54B70CE300055F)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_PERPENDICULARTO_OFFSET))(A36E8D29636E6BBD, AE54B70CE300055F);
	}

	static ::UnityEngine::Vector3 CalculateBlockingNormal(::UnityEngine::Vector3 EF3CA9A8E8411FE6, ::System::Boolean E9A584E473D5EE00, ::GroundState& EB7672F4B526B8A1)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::System::Boolean, ::GroundState&))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_CALCULATEBLOCKINGNORMAL_OFFSET))(EF3CA9A8E8411FE6, E9A584E473D5EE00, EB7672F4B526B8A1);
	}

	static ::System::Boolean IsWalkable(::HygCollisionBehavior A4E91EDE8806B7A9)
	{
		return ((::System::Boolean(*)(::HygCollisionBehavior))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_ISWALKABLE_OFFSET))(A4E91EDE8806B7A9);
	}

	static ::System::Boolean CanNotPerchOn(::HygCollisionBehavior A4E91EDE8806B7A9)
	{
		return ((::System::Boolean(*)(::HygCollisionBehavior))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_CANNOTPERCHON_OFFSET))(A4E91EDE8806B7A9);
	}

	static ::HygHitLocation CalculateHitLocation(::UnityEngine::Vector3 EF3CA9A8E8411FE6, ::UnityEngine::Vector3 BDB3D854A5FFD6D7)
	{
		return ((::HygHitLocation(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_CALCULATEHITLOCATION_OFFSET))(EF3CA9A8E8411FE6, BDB3D854A5FFD6D7);
	}

	static ::System::Boolean CanStepOn(::HygCollisionBehavior A4E91EDE8806B7A9)
	{
		return ((::System::Boolean(*)(::HygCollisionBehavior))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_CANSTEPON_OFFSET))(A4E91EDE8806B7A9);
	}

	static ::System::Void MakeCapsule(::System::Single AD4685B9D31C01D3, ::System::Single FD358CE667466C93, ::UnityEngine::Vector3& FDA3051A4860F5DD, ::UnityEngine::Vector3& A9BBCEE9E02C7165, ::UnityEngine::Vector3& BF50EAF71556F29A)
	{
		return ((::System::Void(*)(::System::Single, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_MAKECAPSULE_OFFSET))(AD4685B9D31C01D3, FD358CE667466C93, FDA3051A4860F5DD, A9BBCEE9E02C7165, BF50EAF71556F29A);
	}

	static ::System::Boolean IsWalkableLayer(::UnityEngine::Collider* AB4640BEEA074ED5)
	{
		return ((::System::Boolean(*)(::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_ISWALKABLELAYER_OFFSET))(AB4640BEEA074ED5);
	}

	static ::UnityEngine::Vector3 ProjectedOn(::UnityEngine::Vector3 A36E8D29636E6BBD, ::UnityEngine::Vector3 F759DBE7323C3CDF)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_PROJECTEDON_OFFSET))(A36E8D29636E6BBD, F759DBE7323C3CDF);
	}

	static ::UnityEngine::Vector3 HandleSlopeBoosting(::UnityEngine::Vector3 BD69929BA5007B4D, ::UnityEngine::Vector3 EE3558FAC995792F, ::UnityEngine::Vector3 EF3CA9A8E8411FE6, ::UnityEngine::Vector3 E02290666227F32F)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_HANDLESLOPEBOOSTING_OFFSET))(BD69929BA5007B4D, EE3558FAC995792F, EF3CA9A8E8411FE6, E02290666227F32F);
	}

	static ::System::Boolean CanNotStepOn(::HygCollisionBehavior A4E91EDE8806B7A9)
	{
		return ((::System::Boolean(*)(::HygCollisionBehavior))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_CANNOTSTEPON_OFFSET))(A4E91EDE8806B7A9);
	}

	static ::System::Boolean IsFinite_1(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_ISFINITE_1_OFFSET))(E195662459BB85EA);
	}

	static ::UnityEngine::Vector3 FindTerrainOpposingNormal(::UnityEngine::RaycastHit& AAEC64EF8AA17769)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_FINDTERRAINOPPOSINGNORMAL_OFFSET))(AAEC64EF8AA17769);
	}

	static ::System::Boolean IsWalkable_1(::UnityEngine::Collider* AB4640BEEA074ED5, ::UnityEngine::Vector3 EF3CA9A8E8411FE6, ::UnityEngine::Vector3 E02290666227F32F, ::HygCharacterMovementUtil_BCD4DC580CF3EFB6* F003B3D97DE10791, ::System::Single E483476BA9D61750)
	{
		return ((::System::Boolean(*)(::UnityEngine::Collider*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::HygCharacterMovementUtil_BCD4DC580CF3EFB6*, ::System::Single))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_ISWALKABLE_1_OFFSET))(AB4640BEEA074ED5, EF3CA9A8E8411FE6, E02290666227F32F, F003B3D97DE10791, E483476BA9D61750);
	}

	static ::System::Boolean IsNotWalkable(::HygCollisionBehavior A4E91EDE8806B7A9)
	{
		return ((::System::Boolean(*)(::HygCollisionBehavior))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_ISNOTWALKABLE_OFFSET))(A4E91EDE8806B7A9);
	}
};
