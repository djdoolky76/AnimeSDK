#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/FollowRuntimeBase_PathPoint.h"

#define A0299828FE1F36F7_B75152DC9DC092A1_OFFSET UNITYSDK_OFFSET(0xA7C0BE0)
#define A0299828FE1F36F7_BF9D853C317882F2_OFFSET UNITYSDK_OFFSET(0xA7C0B10)
#define A0299828FE1F36F7_ED30F8B86D622950_OFFSET UNITYSDK_OFFSET(0xA7C04D0)

inline static constexpr unsigned int A0299828FE1F36F7_TypeDefinitionIndex = 3019;

class A0299828FE1F36F7 : public ::System::Object
{
public:
	// static const ::System::Single FBC8025398FB46D0; // 0x0

	static ::System::Boolean ED30F8B86D622950(::Il2CppArray<::System::Object*>* A73673CEA1F7D31D, ::System::Int32 BE5584493B4C2661, ::System::Int32 A8641AFB2F850245, ::System::Single B4B520A98D83BD1A, ::System::Single B85286EEBB2F8854, ::UnityEngine::Vector3 B1018AE90CE245FD, ::UnityEngine::Quaternion EB09558F49E4E489, ::System::Boolean A4E1030AF181F955, ::System::Boolean A89CAD1581EED6FE, ::UnityEngine::Vector3& ED9FD92D0FB4EAA0, ::UnityEngine::Quaternion& E36F6EF9D4573811, ::UnityEngine::Vector3& FFE44BCF78DCE299, ::System::Boolean& A524165C76DA8648, ::System::UInt32& F4BA1008F3DD2ED1)
	{
		return ((::System::Boolean(*)(::Il2CppArray<::System::Object*>*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::UnityEngine::Vector3&, ::System::Boolean&, ::System::UInt32&))((::PBYTE)hIl2Cpp + A0299828FE1F36F7_ED30F8B86D622950_OFFSET))(A73673CEA1F7D31D, BE5584493B4C2661, A8641AFB2F850245, B4B520A98D83BD1A, B85286EEBB2F8854, B1018AE90CE245FD, EB09558F49E4E489, A4E1030AF181F955, A89CAD1581EED6FE, ED9FD92D0FB4EAA0, E36F6EF9D4573811, FFE44BCF78DCE299, A524165C76DA8648, F4BA1008F3DD2ED1);
	}

	static ::System::Boolean BF9D853C317882F2(::System::Single B0248725CA567E32, ::System::Single B4B520A98D83BD1A)
	{
		return ((::System::Boolean(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + A0299828FE1F36F7_BF9D853C317882F2_OFFSET))(B0248725CA567E32, B4B520A98D83BD1A);
	}

	static ::System::Void B75152DC9DC092A1(::Il2CppArray<::System::Object*>* A73673CEA1F7D31D, ::System::Int32& BE5584493B4C2661, ::System::Int32& A8641AFB2F850245, ::miHoYo::HYG::Entities::FollowRuntimeBase_PathPoint F9EF1CDB5AE4F0DF)
	{
		return ((::System::Void(*)(::Il2CppArray<::System::Object*>*, ::System::Int32&, ::System::Int32&, ::miHoYo::HYG::Entities::FollowRuntimeBase_PathPoint))((::PBYTE)hIl2Cpp + A0299828FE1F36F7_B75152DC9DC092A1_OFFSET))(A73673CEA1F7D31D, BE5584493B4C2661, A8641AFB2F850245, F9EF1CDB5AE4F0DF);
	}
};
