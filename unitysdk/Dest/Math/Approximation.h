#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Dest/Math/Box2.h"
#include "unitysdk/Dest/Math/Box3.h"
#include "unitysdk/Dest/Math/Line2.h"
#include "unitysdk/Dest/Math/Line3.h"
#include "unitysdk/Dest/Math/Plane3.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }

#define DEST_MATH_APPROXIMATION_GAUSSPOINTSFIT2_OFFSET UNITYSDK_OFFSET(0x9851E40)
#define DEST_MATH_APPROXIMATION_GAUSSPOINTSFIT3_OFFSET UNITYSDK_OFFSET(0x9852390)
#define DEST_MATH_APPROXIMATION_LEASTSQUARESLINEFIT2_OFFSET UNITYSDK_OFFSET(0x9851940)
#define DEST_MATH_APPROXIMATION_LEASTSQUARESPLANEFIT3_OFFSET UNITYSDK_OFFSET(0x9852CC0)
#define DEST_MATH_APPROXIMATION_LEASTSSQUARESLINEFIT3_OFFSET UNITYSDK_OFFSET(0x98510A0)

namespace Dest::Math
{
	inline static constexpr unsigned int Approximation_TypeDefinitionIndex = 21836;

	class Approximation : public ::System::Object
	{
	public:
		static ::Dest::Math::Line3 LeastsSquaresLineFit3(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector3>* A73673CEA1F7D31D)
		{
			return ((::Dest::Math::Line3(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector3>*))((::PBYTE)hIl2Cpp + DEST_MATH_APPROXIMATION_LEASTSSQUARESLINEFIT3_OFFSET))(A73673CEA1F7D31D);
		}

		static ::Dest::Math::Line2 LeastSquaresLineFit2(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector2>* A73673CEA1F7D31D)
		{
			return ((::Dest::Math::Line2(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector2>*))((::PBYTE)hIl2Cpp + DEST_MATH_APPROXIMATION_LEASTSQUARESLINEFIT2_OFFSET))(A73673CEA1F7D31D);
		}

		static ::Dest::Math::Box2 GaussPointsFit2(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector2>* A73673CEA1F7D31D)
		{
			return ((::Dest::Math::Box2(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector2>*))((::PBYTE)hIl2Cpp + DEST_MATH_APPROXIMATION_GAUSSPOINTSFIT2_OFFSET))(A73673CEA1F7D31D);
		}

		static ::Dest::Math::Box3 GaussPointsFit3(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector3>* A73673CEA1F7D31D)
		{
			return ((::Dest::Math::Box3(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector3>*))((::PBYTE)hIl2Cpp + DEST_MATH_APPROXIMATION_GAUSSPOINTSFIT3_OFFSET))(A73673CEA1F7D31D);
		}

		static ::Dest::Math::Plane3 LeastSquaresPlaneFit3(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector3>* A73673CEA1F7D31D)
		{
			return ((::Dest::Math::Plane3(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector3>*))((::PBYTE)hIl2Cpp + DEST_MATH_APPROXIMATION_LEASTSQUARESPLANEFIT3_OFFSET))(A73673CEA1F7D31D);
		}
	};
}
