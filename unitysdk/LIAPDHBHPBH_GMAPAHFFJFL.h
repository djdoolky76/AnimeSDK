#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/Cinemachine/CameraState.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define LIAPDHBHPBH_GMAPAHFFJFL_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14DBBFD0)
#define LIAPDHBHPBH_GMAPAHFFJFL_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14DBC060)
#define LIAPDHBHPBH_GMAPAHFFJFL_INVOKE_OFFSET UNITYSDK_OFFSET(0x1599E4B0)
#define LIAPDHBHPBH_GMAPAHFFJFL__CTOR_OFFSET UNITYSDK_OFFSET(0x1599E4A0)

inline static constexpr unsigned int LIAPDHBHPBH_GMAPAHFFJFL_TypeDefinitionIndex = 65959;

class LIAPDHBHPBH_GMAPAHFFJFL : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_GMAPAHFFJFL__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_GMAPAHFFJFL_INVOKE_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA);
	}

	::System::IAsyncResult* BeginInvoke(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_GMAPAHFFJFL_BEGININVOKE_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_GMAPAHFFJFL_ENDINVOKE_OFFSET))(this, BAOFJNDGGCL, FEJGHKDKIIL);
	}
};
