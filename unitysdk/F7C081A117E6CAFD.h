#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/AB6187DF04364891.h"
#include "unitysdk/CellRect.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define F7C081A117E6CAFD_A5939BF7A7E807CC_OFFSET UNITYSDK_OFFSET(0xBCB9560)
#define F7C081A117E6CAFD_ACE041B7506521CF_OFFSET UNITYSDK_OFFSET(0xBCB97B0)
#define F7C081A117E6CAFD_E43BBF4C28F27F23_OFFSET UNITYSDK_OFFSET(0xBCB9400)

inline static constexpr unsigned int F7C081A117E6CAFD_TypeDefinitionIndex = 10445;

class F7C081A117E6CAFD : public ::System::Object
{
public:
	static ::System::Boolean E43BBF4C28F27F23(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::CellRect& E06BE1C1951878ED)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::CellRect&))((::PBYTE)hIl2Cpp + F7C081A117E6CAFD_E43BBF4C28F27F23_OFFSET))(EE32B1CCBFAD5A5B, E06BE1C1951878ED);
	}

	static ::System::Boolean A5939BF7A7E807CC(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::AB6187DF04364891& AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::AB6187DF04364891&))((::PBYTE)hIl2Cpp + F7C081A117E6CAFD_A5939BF7A7E807CC_OFFSET))(EE32B1CCBFAD5A5B, AB86B43DFE29D347);
	}

	static ::System::Boolean ACE041B7506521CF(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::FaceDir AFBCF060ADE99464, ::System::Int32 E3BFEC822C6B4AC6, ::CellRect& AAB2F43FD23E6F60)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::FaceDir, ::System::Int32, ::CellRect&))((::PBYTE)hIl2Cpp + F7C081A117E6CAFD_ACE041B7506521CF_OFFSET))(EE32B1CCBFAD5A5B, AFBCF060ADE99464, E3BFEC822C6B4AC6, AAB2F43FD23E6F60);
	}
};
