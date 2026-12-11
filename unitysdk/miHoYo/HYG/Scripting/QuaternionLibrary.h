#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_ANGLEAXIS_OFFSET UNITYSDK_OFFSET(0xC5E5AA0)
#define MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_ANGLEY_OFFSET UNITYSDK_OFFSET(0xC5E4DC0)
#define MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_COMBINE_OFFSET UNITYSDK_OFFSET(0xC5E55D0)
#define MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_DELTA_OFFSET UNITYSDK_OFFSET(0xC5E5420)
#define MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_EQUAL_OFFSET UNITYSDK_OFFSET(0xC5E5840)
#define MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_FROMEULER_OFFSET UNITYSDK_OFFSET(0xC5E5AF0)
#define MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_FROMFORWARDXZ_OFFSET UNITYSDK_OFFSET(0xC5E5880)
#define MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_GETBACK_OFFSET UNITYSDK_OFFSET(0xC5E5D00)
#define MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_GETDOWN_OFFSET UNITYSDK_OFFSET(0xC5E5B50)
#define MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_GETFORWARD_OFFSET UNITYSDK_OFFSET(0xC5E58F0)
#define MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_GETLEFT_OFFSET UNITYSDK_OFFSET(0xC5E5270)
#define MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_GETRIGHT_OFFSET UNITYSDK_OFFSET(0xC5E4E20)
#define MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_GETUP_OFFSET UNITYSDK_OFFSET(0xC5E4FE0)
#define MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_IDENTITY_OFFSET UNITYSDK_OFFSET(0xC5E4FD0)
#define MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_INVERSE_OFFSET UNITYSDK_OFFSET(0xC5E5800)
#define MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_LOOKATXZ_OFFSET UNITYSDK_OFFSET(0xC5E5730)
#define MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_LOOKAT_OFFSET UNITYSDK_OFFSET(0xC5E5EB0)
#define MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_NOTEQUAL_OFFSET UNITYSDK_OFFSET(0xC5E57C0)
#define MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_SELECT_OFFSET UNITYSDK_OFFSET(0xC5E57A0)
#define MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_TOEULER_OFFSET UNITYSDK_OFFSET(0xC5E5190)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int QuaternionLibrary_TypeDefinitionIndex = 13424;

	class QuaternionLibrary : public ::System::Object
	{
	public:
		static ::UnityEngine::Quaternion AngleY(::System::Single E158CF1AC67AA820)
		{
			return ((::UnityEngine::Quaternion(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_ANGLEY_OFFSET))(E158CF1AC67AA820);
		}

		static ::UnityEngine::Vector3 GetRight(::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_GETRIGHT_OFFSET))(B2FCE2F5AE4B192B);
		}

		static ::UnityEngine::Quaternion Identity()
		{
			return ((::UnityEngine::Quaternion(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_IDENTITY_OFFSET))();
		}

		static ::UnityEngine::Vector3 GetUp(::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_GETUP_OFFSET))(B2FCE2F5AE4B192B);
		}

		static ::UnityEngine::Vector3 ToEuler(::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_TOEULER_OFFSET))(B2FCE2F5AE4B192B);
		}

		static ::UnityEngine::Vector3 GetLeft(::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_GETLEFT_OFFSET))(B2FCE2F5AE4B192B);
		}

		static ::UnityEngine::Quaternion Delta(::UnityEngine::Quaternion F4191CE07968336A, ::UnityEngine::Quaternion F057CEE851D2D769)
		{
			return ((::UnityEngine::Quaternion(*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_DELTA_OFFSET))(F4191CE07968336A, F057CEE851D2D769);
		}

		static ::UnityEngine::Quaternion Combine(::UnityEngine::Quaternion B2F74ABFCB1811C7, ::UnityEngine::Quaternion A3C50090E3D2FDF8)
		{
			return ((::UnityEngine::Quaternion(*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_COMBINE_OFFSET))(B2F74ABFCB1811C7, A3C50090E3D2FDF8);
		}

		static ::UnityEngine::Quaternion LookAtXZ(::UnityEngine::Vector3 B0245D0B3C71F0A1, ::UnityEngine::Vector3 A729875DF9D84702)
		{
			return ((::UnityEngine::Quaternion(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_LOOKATXZ_OFFSET))(B0245D0B3C71F0A1, A729875DF9D84702);
		}

		static ::UnityEngine::Quaternion Select(::UnityEngine::Quaternion BF834F5665C88EA2, ::UnityEngine::Quaternion E127E220E7FA5ED0, ::System::Boolean AB9F44252F946B09)
		{
			return ((::UnityEngine::Quaternion(*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_SELECT_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, AB9F44252F946B09);
		}

		static ::System::Boolean NotEqual(::UnityEngine::Quaternion BF834F5665C88EA2, ::UnityEngine::Quaternion E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_NOTEQUAL_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::UnityEngine::Quaternion Inverse(::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::UnityEngine::Quaternion(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_INVERSE_OFFSET))(B2FCE2F5AE4B192B);
		}

		static ::System::Boolean Equal(::UnityEngine::Quaternion BF834F5665C88EA2, ::UnityEngine::Quaternion E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_EQUAL_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::UnityEngine::Quaternion FromForwardXZ(::UnityEngine::Vector3 F73FAE8127CAD413)
		{
			return ((::UnityEngine::Quaternion(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_FROMFORWARDXZ_OFFSET))(F73FAE8127CAD413);
		}

		static ::UnityEngine::Vector3 GetForward(::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_GETFORWARD_OFFSET))(B2FCE2F5AE4B192B);
		}

		static ::UnityEngine::Quaternion AngleAxis(::System::Single E158CF1AC67AA820, ::UnityEngine::Vector3 EC12E2CAB40B9172)
		{
			return ((::UnityEngine::Quaternion(*)(::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_ANGLEAXIS_OFFSET))(E158CF1AC67AA820, EC12E2CAB40B9172);
		}

		static ::UnityEngine::Quaternion FromEuler(::UnityEngine::Vector3 A496E560CE9683F0)
		{
			return ((::UnityEngine::Quaternion(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_FROMEULER_OFFSET))(A496E560CE9683F0);
		}

		static ::UnityEngine::Vector3 GetDown(::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_GETDOWN_OFFSET))(B2FCE2F5AE4B192B);
		}

		static ::UnityEngine::Vector3 GetBack(::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_GETBACK_OFFSET))(B2FCE2F5AE4B192B);
		}

		static ::UnityEngine::Quaternion LookAt(::UnityEngine::Vector3 B0245D0B3C71F0A1, ::UnityEngine::Vector3 A729875DF9D84702)
		{
			return ((::UnityEngine::Quaternion(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_QUATERNIONLIBRARY_LOOKAT_OFFSET))(B0245D0B3C71F0A1, A729875DF9D84702);
		}
	};
}
